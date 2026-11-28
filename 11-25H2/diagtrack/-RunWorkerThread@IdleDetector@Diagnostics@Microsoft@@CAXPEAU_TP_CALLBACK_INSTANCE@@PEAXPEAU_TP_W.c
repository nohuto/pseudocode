/*
 * XREFs of ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180122C20
 * Callers:
 *     <none>
 * Callees:
 *     ?at@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x180122CB8 (-at@-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@VIIdleResourc.c)
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122CF4 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180122F84 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopCollecting@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180269958 (-StopCollecting@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetector::RunWorkerThread(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::IdleDetector *a2,
        PTP_WORK a3)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  Microsoft::Diagnostics::IIdleResource **v6; // rax
  const char *v7; // r9
  Microsoft::Diagnostics::IIdleResource **v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0LL;
  v5 = 0LL;
  try
  {
    while ( v5 < (__int64)(*((_QWORD *)a2 + 7) - *((_QWORD *)a2 + 6)) >> 3 )
    {
      v6 = (Microsoft::Diagnostics::IIdleResource **)std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::at(
                                                       (char *)a2 + 48,
                                                       v5);
      Microsoft::Diagnostics::IIdleResource::UpdateStatistics(*v6);
      ++v5;
    }
    Microsoft::Diagnostics::IdleDetector::WaitForIdleResources(a2);
    while ( v4 < (__int64)(*((_QWORD *)a2 + 7) - *((_QWORD *)a2 + 6)) >> 3 )
    {
      v8 = (Microsoft::Diagnostics::IIdleResource **)std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::at(
                                                       (char *)a2 + 48,
                                                       v4);
      Microsoft::Diagnostics::IIdleResource::StopCollecting(*v8);
      ++v4;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idledetector.cpp",
      v7);
  }
}
