/*
 * XREFs of TestQueryData @ 0x1800D1890
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18015278C (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x180177678 (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ?TestQueryDataHelper@ProcessTestManager@details@tip2@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D19B8 (-TestQueryDataHelper@ProcessTestManager@details@tip2@@AEAAHAEAUProcessTestData@23@W4TestQueryOpt.c)
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800D1AC8 (-ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800D1AF8 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D1B54 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 */

__int64 __fastcall TestQueryData(PRTL_SRWLOCK *a1, char a2, int a3, _OWORD *a4)
{
  __int64 v6; // rcx
  tip2::details::ProcessTestManager *v7; // rdi
  __int64 v8; // rcx
  unsigned int DataHelper; // ebp
  PRTL_SRWLOCK SRWLock[5]; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  if ( !a1 )
    return 0LL;
  v6 = (unsigned int)*((unsigned __int8 *)a1 + 4) - 1;
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 == 1 )
      return tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestQueryData(
               (_DWORD)tip2::details::g_ptestsMachine,
               (_DWORD)a1,
               a2,
               a3,
               (__int64)a4);
    return 0LL;
  }
  if ( (a2 & 6) != 0 )
  {
    v7 = (tip2::details::ProcessTestManager *)tip2::details::g_ptestsProcess;
    RtlAcquireSRWLockExclusive(tip2::details::g_ptestsProcess);
    DataHelper = tip2::details::ProcessTestManager::TestQueryDataHelper(v8);
    if ( (a2 & 8) != 0 )
    {
      SRWLock[0] = a1[10];
      a1[10] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        SRWLock,
        0LL);
      if ( SRWLock[0] )
        RtlReleaseSRWLockExclusive(SRWLock[0]);
    }
    tip2::details::ProcessTestManager::ReleaseTestHandle(v7, (struct tip2::details::ProcessTestData *)a1);
    if ( v7 )
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v7);
  }
  else
  {
    return (unsigned int)tip2::details::ProcessTestManager::TestQueryDataHelper(v6);
  }
  return DataHelper;
}
