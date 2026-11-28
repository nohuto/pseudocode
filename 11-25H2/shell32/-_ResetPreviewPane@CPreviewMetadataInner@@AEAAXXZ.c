/*
 * XREFs of ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800F0570
 * Callers:
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1800F00D4 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180133C50 (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x1801C2684 (-_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ.c)
 */

void __fastcall CPreviewMetadataInner::_ResetPreviewPane(CPreviewMetadataInner *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 30);
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  CPreviewMetadataInner::_StopTimedClearPane(this);
  CPreviewMetadataInner::_HideSaveCancelButtons(this);
  DirectUI::Element::DestroyAll(this, 1);
}
