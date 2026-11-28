/*
 * XREFs of ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x180178860
 * Callers:
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18017892C (-_Set_exception@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@Q.c)
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1800588A8 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18005A4F4 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z @ 0x180178A3C (-_Throw_future_error2@std@@YAXW4future_errc@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(
        _BYTE *a1,
        void *a2)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v5, (std::_Mutex_base *)(a1 + 40));
  v4 = 0LL;
  __ExceptionPtrCopy(&v4, a2);
  if ( a1[201] )
    std::_Throw_future_error2(3LL);
  __ExceptionPtrAssign(a1 + 24, &v4);
  (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, v5, 0LL);
  __ExceptionPtrDestroy(&v4);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  __ExceptionPtrDestroy(a2);
}
