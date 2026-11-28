/*
 * XREFs of ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002B83C
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18002B300 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E0E48 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CDefView::_GetDragHelper(CDefView *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rbx
  HRESULT result; // eax

  v3 = (_QWORD *)((char *)this + 1056);
  if ( *((_QWORD *)this + 132) )
    return (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  result = CoCreateInstance(
             &CLSID_DragDropHelper,
             0LL,
             3u,
             &GUID_4657278b_411b_11d2_839a_00c04fd918d0,
             (LPVOID *)this + 132);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  return result;
}
