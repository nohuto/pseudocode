/*
 * XREFs of SmmIommuSwitchToTranslation
 * Callers:
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     SmmAssignDomain
 *     SmmIdentityMapMemory
 *     SmmIommuCreateDomain
 *     SmmIommuDeleteDomain
 *     SmmMapExistingMemoryToDomain
 *     SmmSwapDomains
 */

__int64 __fastcall SmmIommuSwitchToTranslation(__int64 a1)
{
  struct _IOMMU_DMA_DOMAIN *v1; // r15
  char v3; // r14
  int Domain; // eax
  int v5; // edi
  __int64 v6; // rbp
  const wchar_t *v7; // r9
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112);
  v9 = 0LL;
  v3 = 0;
  Domain = SmmIommuCreateDomain(0LL, (__int64)&v9);
  v5 = Domain;
  if ( Domain < 0 )
  {
    v6 = Domain;
    WdLogSingleEntry2(2LL, a1, Domain);
    WdLogGlobalForLineNumber = 2330;
    v7 = L"Failed to create IOMMU domain. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
LABEL_14:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, a1, v6, 0LL, 0LL, 0LL);
    if ( v3 )
    {
      if ( !*(_QWORD *)(a1 + 368) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2396;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->Iommu.CallbackContext != nullptr",
          2396LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 328))(a1, *(_QWORD *)(a1 + 368));
    }
    goto LABEL_18;
  }
  SmmAssignDomain(a1, v9, ((unsigned int)dword_14016D780 >> 10) & 1);
  if ( (dword_14016D780 & 0x400) != 0 )
  {
    v5 = SmmIdentityMapMemory(a1);
    if ( v5 < 0 )
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2340;
      v6 = 0LL;
      v7 = L"Failed to identity map domain. SysMmAdapter=0x%.16I64x";
      goto LABEL_14;
    }
LABEL_9:
    if ( (dword_14016D784 & 1) != 0 )
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2375;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Verifier fault: Fail to attach to translation domain. SysMmAdapter=0x%.16I64x",
        a1,
        0LL,
        0LL,
        0LL,
        0LL);
      v5 = -1073741823;
    }
    else
    {
      v5 = SmmSwapDomains(a1, *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112), v1);
      if ( v5 >= 0 )
      {
        return (unsigned int)v5;
      }
    }
    v6 = v5;
    WdLogSingleEntry2(2LL, a1, v5);
    WdLogGlobalForLineNumber = 2387;
    v7 = L"Failed to swap/attach IOMMU domains. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
    goto LABEL_14;
  }
  v5 = SmmMapExistingMemoryToDomain(a1);
  if ( v5 >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 368) )
    {
      goto LABEL_9;
    }
    v5 = (*(__int64 (__fastcall **)(__int64))(a1 + 320))(a1);
    if ( v5 >= 0 )
    {
      v3 = 1;
      goto LABEL_9;
    }
  }
LABEL_18:
  if ( v9 )
  {
    SmmAssignDomain(a1, (__int64)v1, 1);
    SmmIommuDeleteDomain(v9);
  }
  return (unsigned int)v5;
}
