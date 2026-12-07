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
  __int64 v2; // r8
  _QWORD *PteAddress; // rax
  struct _MDL *v4; // rbx
  __int64 DemandZeroPte; // rax
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rdx

  PteAddress = (_QWORD *)MiGetPteAddress((unsigned __int64)BaseAddress, NumberOfBytes, v2, NumberOfBytes);
  v4 = *(struct _MDL **)(48 * ((*PteAddress >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 16);
  DemandZeroPte = MiMakeDemandZeroPte(4, PteAddress);
  *(_QWORD *)(v6 + 16) = DemandZeroPte;
  MiReleasePtes((__int64)&unk_140E35F00, v8, (v7 >> 12) + ((v7 & 0xFFF) != 0));
  MmFreePagesFromMdl(v4);
  ExFreePoolWithTag(v4, 0);
}
