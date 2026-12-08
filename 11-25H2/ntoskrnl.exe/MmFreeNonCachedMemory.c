/*
 * XREFs of MmFreeNonCachedMemory
 * Callers:
 *     DifMmFreeNonCachedMemoryWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     MiGetPteAddress
 *     MiMakeDemandZeroPte
 *     MiReleasePtes
 *     MmFreePagesFromMdl
 */

void __stdcall MmFreeNonCachedMemory(PVOID BaseAddress, SIZE_T NumberOfBytes)
{
  struct _MDL *v2; // rbx
  __int64 DemandZeroPte; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rdx

  v2 = *(struct _MDL **)(48 * ((*(_QWORD *)MiGetPteAddress((unsigned __int64)BaseAddress) >> 12) & 0xFFFFFFFFFFLL)
                       - 0x220000000000LL
                       + 16);
  DemandZeroPte = MiMakeDemandZeroPte(4);
  *(_QWORD *)(v4 + 16) = DemandZeroPte;
  MiReleasePtes((__int64)&unk_140E36000, v6, (v5 >> 12) + ((v5 & 0xFFF) != 0));
  MmFreePagesFromMdl(v2);
  ExFreePoolWithTag(v2, 0);
}
