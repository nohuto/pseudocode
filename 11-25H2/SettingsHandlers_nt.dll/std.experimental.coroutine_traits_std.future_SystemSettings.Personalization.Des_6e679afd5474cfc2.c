/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ
 * Callers:
 *     __anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1_::_1_::catch$4
 * Callees:
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::experimental::coroutine_traits<std::future<SystemSettings::Personalization::DesktopWallpaperHelper>,>::promise_type::unhandled_exception(
        _BYTE *a1)
{
  _BYTE *state_for_set; // rbx
  __int128 v4; // [rsp+20h] [rbp-20h] BYREF
  __int128 v5; // [rsp+30h] [rbp-10h] BYREF

  v4 = 0LL;
  __ExceptionPtrCreate(&v4);
  __ExceptionPtrCurrentException((__int64)&v4);
  state_for_set = std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set(a1);
  v5 = 0LL;
  __ExceptionPtrCopy((__int64)&v5, (__int64)&v4);
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(
    state_for_set,
    (__int64)&v5);
  return __ExceptionPtrDestroy((__int64)&v4);
}
