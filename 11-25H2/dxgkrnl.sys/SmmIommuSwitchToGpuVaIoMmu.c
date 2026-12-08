/*
 * XREFs of SmmIommuSwitchToGpuVaIoMmu
 * Callers:
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     SmmAssignDomain
 *     SmmIommuCreateDomain
 *     SmmIommuDeleteDomain
 *     SmmMapExistingMemoryToDomain
 *     SmmSwapDomains
 */

__int64 __fastcall SmmIommuSwitchToGpuVaIoMmu(__int64 a1, __int64 a2)
{
  struct _IOMMU_DMA_DOMAIN *v2; // r12
  char v4; // r15
  int Domain; // eax
  int v6; // edi
  __int64 v7; // r14
  const wchar_t *v8; // r9

  v2 = *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112);
  v4 = 0;
  Domain = SmmIommuCreateDomain();
  v6 = Domain;
  if ( Domain < 0 )
  {
    v7 = Domain;
    WdLogSingleEntry2(2LL, a1, Domain);
    v8 = L"Failed to create IOMMU domain. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
    WdLogGlobalForLineNumber = 2474;
  }
  else
  {
    SmmAssignDomain(a1, 0LL, 0);
    v6 = SmmMapExistingMemoryToDomain(a1);
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    if ( *(_QWORD *)(a1 + 368) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 320))(a1);
      if ( v6 < 0 )
      {
        return (unsigned int)v6;
      }
      v4 = 1;
    }
    if ( (dword_14016D784 & 1) != 0 )
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2505;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Verifier fault: Fail to attach to Pasid domain. SysMmAdapter=0x%.16I64x",
        a1,
        0LL,
        0LL,
        0LL,
        0LL);
      v6 = -1073741823;
    }
    else
    {
      v6 = SmmSwapDomains(a1, *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112), v2);
      if ( v6 >= 0 )
      {
        return (unsigned int)v6;
      }
    }
    v7 = v6;
    WdLogSingleEntry2(2LL, a1, v6);
    v8 = L"Failed to swap/attach IOMMU domains. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
    WdLogGlobalForLineNumber = 2515;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, a1, v7, 0LL, 0LL, 0LL);
  if ( v4 )
  {
    if ( !*(_QWORD *)(a1 + 368) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2524;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pAdapter->Iommu.CallbackContext != nullptr",
        2524LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(a1 + 328))(a1, *(_QWORD *)(a1 + 368));
  }
  return (unsigned int)v6;
}
