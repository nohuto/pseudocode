/*
 * XREFs of ?lock_exclusive_if_not_shutting_down@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800E15F0
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D170 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18011F948 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ?ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x18017218C (-ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UEnrichedAggreg.c)
 *     ?GetProcessIdentity@TestReportingCache@details@tip2@@QEAA?AUTipProcessIdentity@23@XZ @ 0x180172FB8 (-GetProcessIdentity@TestReportingCache@details@tip2@@QEAA-AUTipProcessIdentity@23@XZ.c)
 *     ?UpdateEnrichedTestCaseIds@TestReportingCache@details@tip2@@QEAA_NXZ @ 0x18017619C (-UpdateEnrichedTestCaseIds@TestReportingCache@details@tip2@@QEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

PRTL_SRWLOCK *__fastcall tip2::details::lock_exclusive_if_not_shutting_down(PRTL_SRWLOCK *a1, _RTL_SRWLOCK *a2)
{
  ULONG LastErrorValue; // edi
  char v6; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  if ( !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(a1)) )
  {
    RtlAcquireSRWLockExclusive(a2);
    if ( a1 == (PRTL_SRWLOCK *)&v6 )
    {
      if ( a2 )
        RtlReleaseSRWLockExclusive(a2);
    }
    else
    {
      if ( *a1 )
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        RtlReleaseSRWLockExclusive(*a1);
        RtlSetLastWin32Error(LastErrorValue);
      }
      *a1 = a2;
    }
  }
  return a1;
}
