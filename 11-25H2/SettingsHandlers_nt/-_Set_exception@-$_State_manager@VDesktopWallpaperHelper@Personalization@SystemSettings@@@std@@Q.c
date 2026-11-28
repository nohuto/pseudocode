/*
 * XREFs of ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x1801D1CD8
 * Callers:
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x1801CEA0C (--1-$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ @ 0x1801D2190 (-unhandled_exception@promise_type@-$coroutine_traits@V-$future@VDesktopWallpaperHelper@Personali.c)
 * Callees:
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18005D454 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 *     ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x1801D1C0C (-_Set_exception@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std.c)
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z @ 0x1801D1DE8 (-_Throw_future_error2@std@@YAXW4future_errc@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(
        _BYTE *a1,
        void *a2)
{
  _BYTE **v3; // rcx
  _BYTE *v4; // rbx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( !std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(a1) )
    std::_Throw_future_error2(4LL);
  v4 = *v3;
  v5 = 0LL;
  __ExceptionPtrCopy(&v5, a2);
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(v4, &v5);
  __ExceptionPtrDestroy(a2);
}
