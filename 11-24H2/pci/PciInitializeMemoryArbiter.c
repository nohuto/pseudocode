/*
 * XREFs of PciInitializeMemoryArbiter @ 0x14006F344
 * Callers:
 *     PciInitializeArbiters @ 0x14006DFC8 (PciInitializeArbiters.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1400168B0 (RtlStringCbPrintfW.c)
 *     ArbInitializeArbiterInstance @ 0x14006F570 (ArbInitializeArbiterInstance.c)
 */

__int64 __fastcall PciInitializeMemoryArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdi
  int v6; // ebx
  __int64 v7; // rax
  wchar_t *v8; // rax
  wchar_t *v9; // rsi
  void *v10; // rcx

  *a2 = 0LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 344LL, 1114202960LL);
  v5 = Pool2;
  if ( !Pool2 )
    return (unsigned int)-1073741670;
  Pool2[19] = PciMemoryArbiter_TestAllocation;
  Pool2[20] = PciMemoryArbiter_RetestAllocation;
  Pool2[22] = PciMemoryArbiter_RollbackAllocation;
  Pool2[21] = PciMemoryArbiter_CommitAllocation;
  Pool2[35] = PciMemoryArbiter_ReinitializeArbiter;
  Pool2[28] = PciMemoryArbiter_PreprocessEntry;
  Pool2[30] = PciMemoryArbiter_GetNextAllocationRange;
  Pool2[31] = PciMemoryArbiter_FindSuitableRange;
  Pool2[34] = PciMemoryArbiter_OverrideConflict;
  Pool2[24] = PciMemoryArbiter_QueryArbitrate;
  Pool2[36] = &PciMemoryArbiter_DeleteOwnerRanges;
  Pool2[29] = PciMemoryArbiter_AllocateEntry;
  Pool2[23] = PciMemoryArbiter_BootAllocation;
  Pool2[15] = &PciArbiter_UnpackRequirement;
  Pool2[16] = PciArbiter_PackResource;
  Pool2[17] = PciArbiter_UnpackResource;
  Pool2[18] = PciArbiter_ScoreRequirement;
  v7 = ExAllocatePool2(256LL, 112LL, 1114202960LL);
  v5[39] = v7;
  if ( !v7 || (v8 = (wchar_t *)ExAllocatePool2(64LL, 48LL, 1114202960LL), (v9 = v8) == 0LL) )
  {
    v6 = -1073741670;
LABEL_8:
    v10 = (void *)v5[39];
    if ( v10 )
      ExFreePoolWithTag(v10, 0x42696350u);
    ExFreePoolWithTag(v5, 0x42696350u);
    return (unsigned int)v6;
  }
  RtlStringCbPrintfW(v8, 0x30uLL, L"PCI Memory (b=%x)", *(unsigned int *)(a1 + 292));
  v6 = ArbInitializeArbiterInstance(v5, *(_QWORD *)(a1 + 264), 3LL, v9);
  if ( v6 < 0 )
  {
    ExFreePoolWithTag(v9, 0x42696350u);
    goto LABEL_8;
  }
  *a2 = v5;
  return 0LL;
}
