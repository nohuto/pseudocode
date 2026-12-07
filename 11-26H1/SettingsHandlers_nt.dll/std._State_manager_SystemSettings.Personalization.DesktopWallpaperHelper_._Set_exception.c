/*
 * XREFs of ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 * Callers:
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 *     ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ
 * Callees:
 *     ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(
        _BYTE *a1,
        __int64 a2)
{
  _BYTE **v3; // rcx
  _BYTE *v4; // rbx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( !std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(a1) )
  {
    std::_Throw_future_error2(4);
  }
  v4 = *v3;
  v6 = 0LL;
  __ExceptionPtrCopy((__int64)&v6, a2);
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(v4, (__int64)&v6);
  return __ExceptionPtrDestroy(a2);
}
