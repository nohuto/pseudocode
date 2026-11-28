/*
 * XREFs of ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x1800D4810
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800D2840 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x1800D4560 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 * Callees:
 *     ?IsVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800D485C (-IsVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800D4904 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 */

void __fastcall CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(CDetailsContainer *this)
{
  if ( (unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((char *)this + 272) )
    *((_DWORD *)this + 63) = 1;
  else
    *((_DWORD *)this + 63) = (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 304) != 0
                           ? 2
                           : 0;
}
