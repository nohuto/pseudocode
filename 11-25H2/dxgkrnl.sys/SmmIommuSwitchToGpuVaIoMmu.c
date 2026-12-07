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

__int64 __fastcall SmmIommuSwitchToGpuVaIoMmu(__int64 a1, char a2)
{
  struct _IOMMU_DMA_DOMAIN *v2; // r12
  __int64 v3; // rbx
  char v4; // r15
  int Domain; // eax
  int v6; // edi
  __int64 v7; // r14
  const wchar_t *v8; // r9
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112);
  v10 = 0LL;
  v3 = a1;
  LOBYTE(a1) = a2 ^ 1;
  v4 = 0;
  Domain = SmmIommuCreateDomain(a1, (__int64)&v10);
  v6 = Domain;
  if ( Domain < 0 )
  {
    v7 = Domain;
    WdLogSingleEntry2(2LL, v3, Domain);
    v8 = L"Failed to create IOMMU domain. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
    WdLogGlobalForLineNumber = 2474;
LABEL_11:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v3, v7, 0LL, 0LL, 0LL);
    if ( v4 )
    {
      if ( !*(_QWORD *)(v3 + 368) )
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
      (*(void (__fastcall **)(__int64, _QWORD))(v3 + 328))(v3, *(_QWORD *)(v3 + 368));
    }
    goto LABEL_15;
  }
  SmmAssignDomain(v3, v10, 0);
  v6 = SmmMapExistingMemoryToDomain(v3);
  if ( v6 >= 0 )
  {
    if ( !*(_QWORD *)(v3 + 368) )
    {
LABEL_6:
      if ( (dword_14016D784 & 1) != 0 )
      {
        WdLogSingleEntry1(2LL, v3);
        WdLogGlobalForLineNumber = 2505;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Verifier fault: Fail to attach to Pasid domain. SysMmAdapter=0x%.16I64x",
          v3,
          0LL,
          0LL,
          0LL,
          0LL);
        v6 = -1073741823;
      }
      else
      {
        v6 = SmmSwapDomains(v3, *(struct _IOMMU_DMA_DOMAIN **)(v3 + 112), v2);
        if ( v6 >= 0 )
        {
          return (unsigned int)v6;
        }
      }
      v7 = v6;
      WdLogSingleEntry2(2LL, v3, v6);
      v8 = L"Failed to swap/attach IOMMU domains. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
      WdLogGlobalForLineNumber = 2515;
      goto LABEL_11;
    }
    v6 = (*(__int64 (__fastcall **)(__int64))(v3 + 320))(v3);
    if ( v6 >= 0 )
    {
      v4 = 1;
      goto LABEL_6;
    }
  }
LABEL_15:
  if ( v10 )
  {
    SmmAssignDomain(v3, (__int64)v2, 1);
    SmmIommuDeleteDomain(v10);
  }
  return (unsigned int)v6;
}
