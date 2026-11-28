/*
 * XREFs of ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1801784B0
 * Callers:
 *     ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x180109BB0 (-TestExpirationTimerCallback@details@tip2@@YA_NI@Z.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180105094 (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4Tes.c)
 *     ??$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x18012ACC0 (--$FindExpiredTestsInVector@UProcessTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestCon.c)
 */

char __fastcall tip2::details::ProcessTestManager::TestFailExpired(
        _RTL_SRWLOCK *this,
        const struct tip2::details::ExpiredTestContext *a2)
{
  PRTL_SRWLOCK v2; // rdi
  char v4; // bl
  void *v5; // rdx
  PVOID P[5]; // [rsp+20h] [rbp-28h] BYREF
  _RTL_SRWLOCK *v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = this;
  v2 = tip2::details::g_ptestsProcess;
  memset(P, 0, 24);
  wil::AcquireSRWLockExclusive(&v8, tip2::details::g_ptestsProcess);
  v4 = tip2::details::FindExpiredTestsInVector<tip2::details::ProcessTestData>(
         (__int64)a2,
         (__int64 **)&v2[1],
         (__int64)P);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
  tip2::details::FailTests<tip2::details::ProcessTestManager>(v2, 16404, (__int64 *)P);
  if ( P[0] )
    tip2::details_abi::RtlFreeFastFailOnErr(P[0], v5);
  return v4;
}
