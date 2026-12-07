/*
 * XREFs of ?_ShowSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ
 * Callers:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_ShowSaveCancelButtons(CPreviewMetadataInner *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rdx

  v2 = StrToID((__int64)L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  if ( Descendent )
  {
    LOBYTE(v4) = 1;
    DirectUI::Element::SetVisible(Descendent, v4);
  }
}
