/*
 * XREFs of IopDeleteIoRing
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IopIoRingCleanupRegBufferArray
 *     IopUnlockAndFreeMdl
 *     MiRemoveFromSystemSpace
 *     ObfDereferenceObject
 */

void __fastcall IopDeleteIoRing(__int64 a1)
{
  ULONG_PTR *v1; // rdx
  void *v3; // rcx
  struct _MDL *v4; // rcx
  ULONG_PTR v5; // rcx
  void *v6; // rcx

  v1 = *(ULONG_PTR **)(a1 + 184);
  if ( v1 )
  {
    IopIoRingCleanupRegBufferArray(*(_DWORD *)(a1 + 176), v1);
  }
  v3 = *(void **)(a1 + 200);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'FRrI');
  }
  v4 = *(struct _MDL **)(a1 + 72);
  if ( v4 )
  {
    IopUnlockAndFreeMdl(v4);
  }
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 )
  {
    MiRemoveFromSystemSpace(v5, 1);
  }
  v6 = *(void **)(a1 + 56);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
}
