/*
 * XREFs of ?Release@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCThumbnailAdorner@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  CThumbnailAdorner *(__fastcall *v2)(CThumbnailAdorner *, char); // rax

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v2 = *(CThumbnailAdorner *(__fastcall **)(CThumbnailAdorner *, char))(*(_QWORD *)a1 + 40LL);
    if ( v2 == CThumbnailAdorner::`scalar deleting destructor' )
    {
      CThumbnailAdorner::`scalar deleting destructor'((CThumbnailAdorner *)a1, 1);
    }
    else
    {
      v2((CThumbnailAdorner *)a1, 1);
    }
  }
  return v1;
}
