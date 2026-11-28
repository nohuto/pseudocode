/*
 * XREFs of ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x1805C5388
 * Callers:
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x1801BAD14 (-FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x1805C4474 (-ClearNewSystemIconExtraction@CThumbnailLookupTable@@QEAAXH@Z.c)
 *     ?ClearOverlayExtraction@CThumbnailLookupTable@@QEAAXH@Z @ 0x1805C44F4 (-ClearOverlayExtraction@CThumbnailLookupTable@@QEAAXH@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x1805C4F08 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z.c)
 */

void __fastcall CThumbnailLookupTable::_FreeNode(CThumbnailLookupTable *this, int a2, struct _tltnode *a3)
{
  CThumbnailLookupTable::_ClearThumbnailExtraction(this, a2);
  CThumbnailLookupTable::ClearNewSystemIconExtraction(this, a2);
  CThumbnailLookupTable::ClearOverlayExtraction(this, a2);
  *((_DWORD *)a3 + 1) = 2;
  *((_DWORD *)a3 + 2) = *((_DWORD *)this + 7);
  SafeRelease<IViewSettings>((__int64 *)a3 + 13);
  *((_DWORD *)this + 7) = a2;
}
