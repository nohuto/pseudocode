/*
 * XREFs of ?AddAtlasImage@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@@Z
 * Callers:
 *     ?Initialize@CButton@@MEAAJXZ
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?RedrawVisual@CButton@@AEAAJXZ
 * Callees:
 *     ?InsertAtlasImageAtIndex@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@I@Z
 */

__int64 __fastcall CAtlasedRectsVisual::AddAtlasImage(
        CAtlasedRectsVisual *this,
        struct CAtlasedImage *a2,
        __int64 a3,
        __int64 a4)
{
  return CAtlasedRectsVisual::InsertAtlasImageAtIndex(this, a2, *((_DWORD *)this + 56), a4);
}
