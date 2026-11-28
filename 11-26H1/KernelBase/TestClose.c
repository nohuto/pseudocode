/*
 * XREFs of TestClose @ 0x1800D1810
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18014F300 (--1-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$integr.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x180154424 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800D1AC8 (-ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z.c)
 *     ?TestClose@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@@Z @ 0x180119AF4 (-TestClose@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTE.c)
 */

void __fastcall TestClose(struct tip2::details::ProcessTestData *a1)
{
  __int64 v2; // rcx
  tip2::details::ProcessTestManager *v3; // rdi

  if ( a1 )
  {
    v2 = (unsigned int)*((unsigned __int8 *)a1 + 4) - 1;
    if ( (_DWORD)v2 )
    {
      if ( (_DWORD)v2 == 1 )
        tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestClose(v2, a1);
    }
    else
    {
      v3 = (tip2::details::ProcessTestManager *)tip2::details::g_ptestsProcess;
      RtlAcquireSRWLockExclusive(tip2::details::g_ptestsProcess);
      tip2::details::ProcessTestManager::ReleaseTestHandle(v3, a1);
      if ( v3 )
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v3);
    }
  }
}
