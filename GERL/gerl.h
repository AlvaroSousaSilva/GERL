/* Environment for Windows */
#ifdef GERL_Windows

#ifdef GERL_CPU_Render
#endif

#ifdef GERL_OpenGL
#endif

#ifdef GERL_OpenGL_ES
#endif

#ifdef GERL_Vulkan
#endif

#ifdef GERL_DirectX
#endif

#endif /* ENDIF WINDOWS */








/* Environment for Linux Ubuntu for X11 and WayLand*/
#ifdef GERL_Linux_Ubuntu_X11

#ifdef GERL_CPU_Render
#endif

#ifdef GERL_OpenGL
#endif

#ifdef GERL_OpenGL_ES
#endif

#ifdef GERL_Vulkan
#endif

#endif /* ENDIF LINUX X11 */








#ifdef GERL_Linux_Ubuntu_WayLand

#ifdef GERL_CPU_Render
#endif

#ifdef GERL_OpenGL
#endif

#ifdef GERL_OpenGL_ES
#endif

#ifdef GERL_Vulkan
#endif

#endif /* ENDIF LINUX WAYLAND */








/* Environment for Android */
#ifdef GERL_Android

#ifdef GERL_CPU_Render
#endif

#ifdef GERL_OpenGL_ES
#endif

#ifdef GERL_Vulkan
#endif

#endif /* ENDIF ANDROID */








/* Environment for Web or other ways to run an WASM file */
#ifdef GERL_WebAssembly

#endif /* ENDIF WASM */
