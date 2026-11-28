/*
 * XREFs of ?TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D1734
 * Callers:
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180105094 (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4Tes.c)
 * Callees:
 *     ?TestQueryDataHelper@ProcessTestManager@details@tip2@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D19B8 (-TestQueryDataHelper@ProcessTestManager@details@tip2@@AEAAHAEAUProcessTestData@23@W4TestQueryOpt.c)
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800D1AC8 (-ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800D1AF8 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

__int64 __fastcall tip2::details::ProcessTestManager::TestQueryData(_RTL_SRWLOCK *a1, PRTL_SRWLOCK *a2, char a3)
{
  __int64 v6; // rcx
  unsigned int DataHelper; // ebp
  PRTL_SRWLOCK SRWLock[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( (a3 & 6) == 0 )
    return tip2::details::ProcessTestManager::TestQueryDataHelper(a1);
  RtlAcquireSRWLockExclusive(a1);
  DataHelper = tip2::details::ProcessTestManager::TestQueryDataHelper(v6);
  if ( (a3 & 8) != 0 )
  {
    SRWLock[0] = a2[10];
    a2[10] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
      SRWLock,
      0LL);
    if ( SRWLock[0] )
      RtlReleaseSRWLockExclusive(SRWLock[0]);
  }
  tip2::details::ProcessTestManager::ReleaseTestHandle(
    (tip2::details::ProcessTestManager *)a1,
    (struct tip2::details::ProcessTestData *)a2);
  if ( a1 )
    RtlReleaseSRWLockExclusive(a1);
  return DataHelper;
}
