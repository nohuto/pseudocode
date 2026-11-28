/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x1801E01C4
 * Callers:
 *     _ImageList_LoadMirroredResImage_::_1_::dtor$0 @ 0x1805EFD69 (_ImageList_LoadMirroredResImage_--_1_--dtor$0.c)
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$1 @ 0x1805F0855 (_COpenWithMenu--InitMenuPopup_--_1_--dtor$1.c)
 *     _ImageList_LoadResImage_::_1_::dtor$0 @ 0x1805F0F18 (_ImageList_LoadResImage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **a1)
{
  return CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(a1);
}
