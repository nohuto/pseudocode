/*
 * XREFs of ?_Get_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAAEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z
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
  std::exception_ptr *v6; // rax
  std::exception_ptr *v7; // rax
  _Mtx_t v8[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v8, (std::_Mutex_base *)(a1 + 40));
  v4 = (_BYTE *)(a1 + 192);
  if ( a2 && *v4 )
  {
    std::_Throw_future_error2(2);
  }
  if ( (unsigned __int8)__ExceptionPtrToBool(a1 + 24) )
  {
    v7 = std::exception_ptr::exception_ptr((std::exception_ptr *)v9, (const struct std::exception_ptr *)(a1 + 24));
    std::rethrow_exception(v7);
    JUMPOUT(0x1801787DALL);
  }
  *v4 = 1;
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Maybe_run_deferred_function(
    (__int64 *)a1,
    (__int64)v8);
  while ( !*(_DWORD *)(a1 + 196) )
  {
    _Cnd_wait((_Cnd_t)(a1 + 120), v8[0]);
  }
  if ( (unsigned __int8)__ExceptionPtrToBool(a1 + 24) )
  {
    v6 = std::exception_ptr::exception_ptr((std::exception_ptr *)v9, (const struct std::exception_ptr *)(a1 + 24));
    std::rethrow_exception(v6);
    __debugbreak();
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  return a1 + 16;
}
