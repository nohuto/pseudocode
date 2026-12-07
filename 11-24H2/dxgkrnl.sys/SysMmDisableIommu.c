/*
 * XREFs of ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callers:
 *     ?SmmDomainTypeStateChangeCallback@@YAXPEAU_IOMMU_INTERFACE_STATE_CHANGE@@PEAX@Z
 *     DxgpDisableIommuFromReference
 *     SysMmTestDisableIommu
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$0DB@@@YAXPEAU?$SYSMM_PUSHLOCK@$0DB@@@@Z
 *     ??$SmmReleasePushLockExclusive@$00@@YAXPEAU?$SYSMM_PUSHLOCK@$00@@@Z
 *     ?SmmGetIommuInterfaceVersion@@YAKXZ
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmTelemetryDisableIommu@@YAXPEBUSYSMM_ADAPTER@@II@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall SysMmDisableIommu(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // [rsp+20h] [rbp-38h]

  v3 = a2;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
  {
    WdLogSingleEntry0(3LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 3004;
  }
  else if ( (unsigned int)SmmGetIommuInterfaceVersion() >= 2 )
  {
    v6 = 0;
    SmmAcquirePushLockExclusive<49>((unsigned __int64 *)(v5 + 64));
    v9 = *(unsigned int *)(a1 + 96);
    if ( ((unsigned int)v9 & (unsigned int)v3) == 0 )
    {
      WdLogSingleEntry5(0LL, 484LL, 3LL, a1, v9, v3);
      WdLogGlobalForLineNumber = 3026;
    }
    v10 = WdLogNewEntry5_WdTrace(v8, v7);
    *(_QWORD *)(v10 + 24) = a1;
    *(_QWORD *)(v10 + 32) = v3;
    WdLogGlobalForLineNumber = 3031;
    if ( *(_DWORD *)(a1 + 96) == (_DWORD)v3 )
    {
      v6 = SmmIommuSwitchToPassthrough((struct _IOMMU_DMA_DOMAIN **)a1);
    }
    if ( v6 >= 0 )
    {
      SmmTelemetryDisableIommu((const struct SYSMM_ADAPTER *)a1);
      if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
      {
        LODWORD(v12) = v3;
        McTemplateK0pt_EtwWriteTransfer(SysMmControlGuid_Context, (const EVENT_DESCRIPTOR *)"\n", v11, a1, v12);
      }
      *(_DWORD *)(a1 + 96) &= ~(_DWORD)v3;
    }
    SmmReleasePushLockExclusive<1>((unsigned __int64 *)(a1 + 64));
    return (unsigned int)v6;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3010;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Can only disable IOMMU from v2+ interface",
      3010LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
  return result;
}
