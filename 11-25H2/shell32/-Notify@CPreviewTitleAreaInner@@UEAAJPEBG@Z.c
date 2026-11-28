/*
 * XREFs of ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x1800621D0
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180061A30 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180061BE0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180133728 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180133BB4 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::Notify(struct IUnknown **this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") && (unsigned int)IsPreviewPaneVisible(*(this - 1)) )
    return (unsigned int)CPreviewTitleAreaInner::_RefreshMetadata((CPreviewTitleAreaInner *)(this - 28));
  return v3;
}
