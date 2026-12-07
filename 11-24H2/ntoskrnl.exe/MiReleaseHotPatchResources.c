/*
 * XREFs of MiReleaseHotPatchResources
 * Callers:
 *     MiApplyImageHotPatchRequest
 *     MmPrepareImagePagesForHotPatch
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMdl
 *     MiFinishHoldingDirtyFaults
 *     MiGetPteAddress
 *     MiReleasePtes
 *     MmUnlockPages
 */

void __fastcall MiReleaseHotPatchResources(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 PteAddress; // rax
  unsigned int v5; // r8d
  struct _MDL *v6; // rdi
  struct _MDL *v7; // rax
  void *v8; // rcx
  void *v9; // rcx

  if ( (*(_DWORD *)(a1 + 156) & 2) != 0 )
  {
    MiFinishHoldingDirtyFaults((_QWORD *)(a1 + 88));
  }
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
  {
    PteAddress = MiGetPteAddress(*(_QWORD *)(v3 + 24), a2, *(_DWORD *)(v3 + 40) >> 12);
    MiReleasePtes((__int64)&qword_140E376E8, PteAddress, v5);
    *(_WORD *)(*(_QWORD *)(a1 + 64) + 10LL) &= ~1u;
    IoFreeMdl(*(PMDL *)(a1 + 64));
  }
  v6 = *(struct _MDL **)(a1 + 56);
  if ( v6 )
  {
    v7 = *(struct _MDL **)(a1 + 56);
    do
    {
      *(_QWORD *)(a1 + 56) = v7->Next;
      MmUnlockPages(v6);
      IoFreeMdl(v6);
      v6 = *(struct _MDL **)(a1 + 56);
      v7 = v6;
    }
    while ( v6 );
  }
  v8 = *(void **)(a1 + 40);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v9 = *(void **)(a1 + 48);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
}
