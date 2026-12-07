/*
 * XREFs of ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CDefView::GetGroupBy(CDefView *this, struct _tagpropertykey *a2, int *a3)
{
  unsigned int v4; // r8d

  (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, int *))(**((_QWORD **)this + 172) + 24LL))(
    *((_QWORD *)this + 172),
    a2,
    a3);
  v4 = 0;
  if ( !a2->pid )
  {
    return IsEqualGUID(a2, &PKEY_Null);
  }
  return v4;
}
