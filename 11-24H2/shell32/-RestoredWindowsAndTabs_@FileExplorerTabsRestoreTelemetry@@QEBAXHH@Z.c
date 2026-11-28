/*
 * XREFs of ?RestoredWindowsAndTabs_@FileExplorerTabsRestoreTelemetry@@QEBAXHH@Z @ 0x1804C07F0
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1804BD84C (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800B7EE4 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTabsRestoreTelemetry::RestoredWindowsAndTabs_(
        FileExplorerTabsRestoreTelemetry *this,
        int a2,
        int a3)
{
  const struct _tlgProvider_t *v5; // rcx
  __int64 v6; // rcx
  int v7; // [rsp+30h] [rbp-19h] BYREF
  int v8; // [rsp+34h] [rbp-15h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  int *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  __int64 *v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]

  v5 = FileExplorerLogging::Provider((__int64)this);
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( tlgKeywordOn((__int64)v5, 0x200000000000LL) )
    {
      v9 = 0x1000000LL;
      v15 = &v9;
      v7 = a3;
      v13 = &v7;
      v8 = a2;
      v11 = &v8;
      v16 = 8LL;
      v14 = 4LL;
      v12 = 4LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v6,
        (unsigned __int8 *)dword_1806C3933,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
}
