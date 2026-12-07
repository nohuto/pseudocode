/*
 * XREFs of ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 * Callees:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z
 */

__int64 __fastcall CPreviewTitleAreaInner::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8

  v3 = 0;
  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") && IsPreviewPaneVisible(*(this - 1)) )
  {
    return (unsigned int)CPreviewTitleAreaInner::_RefreshMetadata(this - 28, v5, v6);
  }
  return v3;
}
