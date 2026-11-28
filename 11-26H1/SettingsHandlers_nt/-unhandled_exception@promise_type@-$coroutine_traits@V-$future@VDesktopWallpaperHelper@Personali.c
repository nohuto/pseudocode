/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ @ 0x1801790C8
 * Callers:
 *     __anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1_::_1_::catch$4 @ 0x180284D17 (__anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1_--_1_--catch$4.c)
 * Callees:
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1800618C4 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ @ 0x1801786C8 (-_Get_state_for_set@-$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEA.c)
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18017892C (-_Set_exception@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@Q.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::experimental::coroutine_traits<std::future<SystemSettings::Personalization::DesktopWallpaperHelper>,>::promise_type::unhandled_exception(
        __int64 a1)
{
  __int64 state_for_set; // rbx
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v5; // [rsp+50h] [rbp+8h]

  v5 = std::current_exception(v4);
  state_for_set = std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set(a1);
  v3 = 0LL;
  __ExceptionPtrCopy(&v3, v5);
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(state_for_set, &v3);
  __ExceptionPtrDestroy(v5);
}
