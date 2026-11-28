/*
 * XREFs of ?DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C56D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x1801C5728 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C58B0 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CDrivesDropTarget::DragEnter(
        CDrivesDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v7; // eax

  CIDLDropTarget::DragEnter(this, a2, a3, a4, a5);
  v7 = ((unsigned int)_MakeConnection(a2, 0) != 0 ? 4 : 0) & *a5;
  *a5 = v7;
  *((_DWORD *)this + 16) = v7;
  return 0LL;
}
