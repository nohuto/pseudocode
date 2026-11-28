/*
 * XREFs of ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800B0084
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800ADFC0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x1800AFCE0 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x1800AFF90 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1800B02A0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z @ 0x1800B0400 (-SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1800B05C0 (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 * Callees:
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@AEAAXXZ @ 0x1800B00A8 (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$.c)
 */

__int64 __fastcall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(__int64 a1)
{
  CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::_RefreshCurrentVisible();
  return *(_DWORD *)(a1 + 24) & 1;
}
