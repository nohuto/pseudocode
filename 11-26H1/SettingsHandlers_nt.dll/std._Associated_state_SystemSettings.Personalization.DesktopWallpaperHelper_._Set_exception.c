/*
 * XREFs of ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 * Callers:
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(
        _BYTE *a1,
        __int64 a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v6, (std::_Mutex_base *)(a1 + 40));
  v5 = 0LL;
  __ExceptionPtrCopy((__int64)&v5, a2);
  if ( a1[201] )
  {
    std::_Throw_future_error2(3);
  }
  __ExceptionPtrAssign((__int64)(a1 + 24), (__int64)&v5);
  (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, v6, 0LL);
  __ExceptionPtrDestroy((__int64)&v5);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
  return __ExceptionPtrDestroy(a2);
}
