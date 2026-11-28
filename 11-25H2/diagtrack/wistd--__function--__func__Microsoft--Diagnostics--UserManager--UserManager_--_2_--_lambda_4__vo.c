/*
 * XREFs of wistd::__function::__func__Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_4__void___cdecl(void)_::operator() @ 0x1801FB1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?FlushShellIdCache@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FBBA8 (-FlushShellIdCache@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall wistd::__function::__func__Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_4__void___cdecl_void__::operator()(
        __int64 a1)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v3,
    (std::_Mutex_base *)(*(_QWORD *)(a1 + 8) + 72LL));
  Microsoft::Diagnostics::UserManager::FlushShellIdCache(*(Microsoft::Diagnostics::UserManager **)(a1 + 8));
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
}
