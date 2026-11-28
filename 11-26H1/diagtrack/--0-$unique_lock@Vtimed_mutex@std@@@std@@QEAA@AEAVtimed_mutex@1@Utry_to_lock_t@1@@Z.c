/*
 * XREFs of ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Utry_to_lock_t@1@@Z @ 0x18013BA74
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18013B4E0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(__int64 a1)
{
  char v2; // di

  *(_QWORD *)a1 = &g_serviceControlHandlerMutex;
  std::_Mutex_base::lock((std::_Mutex_base *)&g_serviceControlHandlerMutex);
  v2 = 0;
  if ( dword_1804857B8 )
  {
    _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
  }
  else
  {
    dword_1804857B8 = -1;
    _Mtx_unlock((_Mtx_t)&g_serviceControlHandlerMutex);
    v2 = 1;
  }
  *(_BYTE *)(a1 + 8) = v2;
  return a1;
}
