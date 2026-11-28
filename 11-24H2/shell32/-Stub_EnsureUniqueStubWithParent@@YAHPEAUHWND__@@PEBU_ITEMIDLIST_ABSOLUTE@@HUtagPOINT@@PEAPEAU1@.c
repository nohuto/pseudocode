/*
 * XREFs of ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18025FD10
 * Callers:
 *     Printers_RegisterWindowW @ 0x1802605C0 (Printers_RegisterWindowW.c)
 *     SHOpenPropSheetW @ 0x18030F570 (SHOpenPropSheetW.c)
 *     _FormatThreadProc @ 0x18030F8B0 (_FormatThreadProc.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1803E3A6C (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x18025FB80 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025FEE4 (-_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802600A8 (-_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall Stub_EnsureUniqueStubWithParent(
        HWND a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct tagPOINT a4,
        HWND *a5)
{
  unsigned int v5; // edi
  HWND StubForPidlClass; // rax
  HWND v10; // rdx
  HWND LastActivePopup; // rax
  HWND StubWindow; // rax
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2F8h] BYREF

  v5 = 0;
  *a5 = 0LL;
  StubForPidlClass = _FindStubForPidlClass(a3, a2);
  if ( StubForPidlClass )
  {
    LastActivePopup = GetLastActivePopup(StubForPidlClass);
    SwitchToThisWindow(LastActivePopup, 1);
  }
  else
  {
    StubWindow = Stub_CreateStubWindow(a4, v10);
    *a5 = StubWindow;
    if ( StubWindow )
    {
      if ( a2 )
      {
        _SetStubWindowInformation(StubWindow, a3, a2);
        memset_0(&psfi, 0, sizeof(psfi));
        if ( SHGetFileInfoW((LPCWSTR)a2, 0, &psfi, 0x2B8u, 0x108u) )
          SendMessageW(*a5, 0x80u, 1uLL, (LPARAM)psfi.hIcon);
      }
    }
    return 1;
  }
  return v5;
}
