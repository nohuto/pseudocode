/*
 * XREFs of ValidateAllocationReferences
 * Callers:
 *     ?UnreferenceAllocationList@VIDMM_DEVICE@@QEAAXPEAPEAUVIDMM_ALLOC@@_KPEA_K@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidSchMarkDeviceAsError
 */

void __fastcall ValidateAllocationReferences(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8

  v1 = *(_DWORD *)(a1 + 168);
  v3 = *(int *)(a1 + 172);
  if ( !v1 && (_DWORD)v3 && !*(_BYTE *)(**(_QWORD **)a1 + 41LL) )
  {
    v4 = v3;
    WdLogSingleEntry1(1LL, v3);
    WdLogGlobalForLineNumber = 109;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"User mode is trying to evict an allocation with a pending DMA reference. DmaReferences=%d",
      v4,
      0LL,
      0LL,
      0LL);
    VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(*(_QWORD *)(a1 + 8) + 32LL), 15, 0LL);
  }
}
