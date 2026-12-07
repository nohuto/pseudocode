/*
 * XREFs of ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ
 * Callees:
 *     ?IsVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ
 */

void __fastcall CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(CDetailsContainer *this)
{
  if ( (unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)this + 272) )
  {
    *((_DWORD *)this + 63) = 1;
  }
  else
  {
    *((_DWORD *)this + 63) = (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 304) != 0
                           ? 2
                           : 0;
  }
}
