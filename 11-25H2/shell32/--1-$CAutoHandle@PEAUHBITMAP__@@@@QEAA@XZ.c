/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x1801DB1D4
 * Callers:
 *     _ImageList_LoadMirroredResImage_::_1_::dtor$0 @ 0x180606BE0 (_ImageList_LoadMirroredResImage_--_1_--dtor$0.c)
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$1 @ 0x1806076BA (_COpenWithMenu--InitMenuPopup_--_1_--dtor$1.c)
 *     _ImageList_LoadResImage_::_1_::dtor$0 @ 0x180607D78 (_ImageList_LoadResImage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **a1)
{
  return CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(a1);
}
