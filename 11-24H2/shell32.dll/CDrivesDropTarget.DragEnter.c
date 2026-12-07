/*
 * XREFs of ?DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 */

__int64 __fastcall CDrivesDropTarget::DragEnter(
        CDrivesDropTarget *this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v7; // eax

  CIDLDropTarget::DragEnter(this, a2, a3, a4, a5);
  v7 = ((unsigned int)_MakeConnection((struct IDataObject *)a2, 0) != 0 ? 4 : 0) & *a5;
  *a5 = v7;
  *((_DWORD *)this + 16) = v7;
  return 0LL;
}
