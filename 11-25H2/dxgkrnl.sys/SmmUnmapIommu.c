/*
 * XREFs of SmmUnmapIommu
 * Callers:
 *     ?SmmUnmapMdlFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 *     SmmIoMmuUnmapStagingMdl
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     SmmIommuUnmapIdentityRange
 */

NTSTATUS __fastcall SmmUnmapIommu(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rcx
  NTSTATUS result; // eax
  unsigned __int64 v5; // r8

  v3 = *(_QWORD *)(a1 + 48);
  if ( a2 )
  {
    v5 = (unsigned __int64)(unsigned int)a3[10] >> 12;
    if ( SmmGlobal.Version >= 4 )
    {
      goto LABEL_7;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64))SmmGlobal.V1.UnmapLogicalRange)(v3, a2, v5);
  }
  else
  {
    result = SmmIommuUnmapIdentityRange(v3, a3);
  }
  if ( result < 0 )
  {
LABEL_7:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 402;
    return DxgkLogInternalTriageEvent(
             0LL,
             262146LL,
             0xFFFFFFFFLL,
             L"(((NTSTATUS)(Status)) >= 0)",
             402LL,
             0LL,
             0LL,
             0LL,
             0LL);
  }
  return result;
}
