/*
 * XREFs of ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z
 * Callers:
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ
 *     ?_Get_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAAEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z
 *     ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 *     ?_Set_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1
 * Callees:
 *     ??0overflow_error@std@@QEAA@PEBD@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Throw_future_error2(int a1)
{
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+38h] [rbp-20h]
  void ***v4; // [rsp+40h] [rbp-18h]

  std::overflow_error::overflow_error((std::overflow_error *)pExceptionObject, (const char *)&MultiByteStr);
  v3 = a1;
  pExceptionObject[0] = &std::future_error::`vftable';
  v4 = &`std::_Immortalize_memcpy_image<std::_Future_error_category2>'::`2'::_Static;
  throw (std::future_error *)pExceptionObject;
}
