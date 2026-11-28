/*
 * XREFs of ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x180028460
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180027410 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x180027CC0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011F850 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z @ 0x1801B5888 (-SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z @ 0x1802C7F18 (--0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerBrowser::_EnsureTrackEvents(IUnknown **this)
{
  CPerfTrackProvider *v2; // rax
  HWND v3; // rdx
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( !this[151] )
  {
    ppvOut = 0LL;
    IUnknown_QueryService(
      this[15],
      &IID_IBrowserTrackEventsCallback,
      &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337,
      &ppvOut);
    v2 = (CPerfTrackProvider *)wil::details::heap_allocator::allocate(0x78uLL);
    if ( v2 )
      v2 = CPerfTrackProvider::CPerfTrackProvider(v2, (struct IBrowserTrackEventsCallback *)ppvOut);
    this[151] = (IUnknown *)v2;
    if ( v2 )
    {
      v3 = (HWND)this[56];
      if ( v3 )
        CPerfTrackProvider::SetExplorerReadyCallback(v2, v3, 0x401u);
    }
    SafeRelease<IViewSettings>((__int64 *)&ppvOut);
  }
  return this[151] == 0LL ? 0x8007000E : 0;
}
