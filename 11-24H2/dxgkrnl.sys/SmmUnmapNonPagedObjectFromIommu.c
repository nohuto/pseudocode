/*
 * XREFs of SmmUnmapNonPagedObjectFromIommu
 * Callers:
 *     ?SmmUnmapObjectFromIommu@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 * Callees:
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmUnmapContiguousRangeFromIommu@@YAXPEAUSYSMM_IOMMU@@_K11_N@Z
 *     ?SmmUnmapMdlFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall SmmUnmapNonPagedObjectFromIommu(__int64 a1, __int64 a2, struct SYSMM_IOMMU *a3)
{
  char v3; // bl
  __int64 LogicalAddress; // rax
  __int64 v8; // rsi
  int v9; // edx
  PHYSICAL_ADDRESS v10; // r8

  v3 = 0;
  if ( (*(_DWORD *)(a1 + 44) & 1) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1382;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPhysicalObject->Flags.NonPaged == 1",
      1382LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LogicalAddress = SmmGetLogicalAddress(*(const struct SYSMM_LOGICAL_BLOCK **)(a2 + 24));
  v8 = LogicalAddress;
  if ( (*(_DWORD *)(a1 + 44) & 0x200) != 0 || (dword_14016C800 & 4) != 0 )
  {
    v3 = 1;
  }
  v9 = *(_DWORD *)(a1 + 44) & 0x1E;
  switch ( v9 )
  {
    case 4:
      SmmUnmapMdlFromIommu(a3, LogicalAddress, *(struct _MDL **)(a1 + 8), v3);
      return;
    case 10:
      v10.QuadPart = (unsigned __int64)MmGetPhysicalAddress(*(PVOID *)(a1 + 8)).QuadPart >> 12;
      break;
    case 6:
      v10.QuadPart = *(_QWORD *)(a1 + 8) >> 12;
      break;
    default:
      return;
  }
  SmmUnmapContiguousRangeFromIommu(a3, v8, (_MDL *)v10.QuadPart, *(_QWORD *)a1, v3);
}
