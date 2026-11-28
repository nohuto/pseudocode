/*
 * XREFs of ?Release@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAKXZ @ 0x1800D3230
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x1800D3280 (--_GCThumbnailAdorner@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v2)(CThumbnailAdorner *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v2 = *(void *(__fastcall **)(CThumbnailAdorner *__hidden, unsigned int))(*(_QWORD *)a1 + 40LL);
    if ( v2 == CThumbnailAdorner::`scalar deleting destructor' )
      CThumbnailAdorner::`scalar deleting destructor'((CThumbnailAdorner *)a1, 1u);
    else
      v2((CThumbnailAdorner *)a1, 1u);
  }
  return v1;
}
