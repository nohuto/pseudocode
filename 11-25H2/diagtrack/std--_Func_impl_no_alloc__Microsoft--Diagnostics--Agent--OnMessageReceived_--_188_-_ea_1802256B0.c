/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_188_::_lambda_9__void_::_Do_call @ 0x1802256B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?OnBeginScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CA50C (-OnBeginScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetDTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVDTraceManager@23@XZ @ 0x18017566C (-GetDTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVDTraceManager@23@XZ.c)
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027C2CC (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z @ 0x18027CCF0 (-ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_188_::_lambda_9__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::DTraceManager *DTraceManager; // rax
  Microsoft::Diagnostics::DTraceManager *v6; // rbx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  DTraceManager = Microsoft::Diagnostics::LifetimeManager::GetDTraceManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    a2,
                    a3,
                    a4);
  v6 = DTraceManager;
  if ( *((_BYTE *)DTraceManager + 40) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v8,
      (struct Microsoft::Diagnostics::DTraceManager *)((char *)DTraceManager + 8));
    Microsoft::Diagnostics::DTraceManager::OnBeginScenarioParsing(v6);
    Microsoft::Diagnostics::DTraceManager::ParseAgentMessage(v6, (const struct JsonBuilder *)(a1 + 8));
    Microsoft::Diagnostics::DTraceManager::OnEndScenarioParsing(v6);
    LODWORD(DTraceManager) = std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  }
  return (int)DTraceManager;
}
