/*
 * XREFs of ?_Get_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAAEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ
 *     ?_Maybe_run_deferred_function@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@IEAAXAEAV?$unique_lock@Vmutex@std@@@2@@Z
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_value(
        __int64 a1,
        char a2)
{
  _BYTE *v4; // rsi
  __int128 v6; // [rsp+20h] [rbp-20h] BYREF
  _Mtx_t v7[2]; // [rsp+30h] [rbp-10h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v7, a1 + 40);
  v4 = (_BYTE *)(a1 + 144);
  if ( a2 && *v4 )
  {
    std::_Throw_future_error2(2);
  }
  if ( __ExceptionPtrToBool((const void *)(a1 + 24)) )
  {
    v6 = 0LL;
    __ExceptionPtrCopy((__int64)&v6, a1 + 24);
    std::rethrow_exception(&v6);
    __debugbreak();
  }
  *v4 = 1;
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Maybe_run_deferred_function(
    (__int64 *)a1,
    (__int64)v7);
  while ( !*(_DWORD *)(a1 + 148) )
  {
    _Cnd_wait((_Cnd_t)(a1 + 72), v7[0]);
  }
  if ( __ExceptionPtrToBool((const void *)(a1 + 24)) )
  {
    v6 = 0LL;
    __ExceptionPtrCopy((__int64)&v6, a1 + 24);
    std::rethrow_exception(&v6);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
  return a1 + 16;
}
