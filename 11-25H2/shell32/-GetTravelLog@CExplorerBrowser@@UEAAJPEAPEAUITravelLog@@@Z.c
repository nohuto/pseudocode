/*
 * XREFs of ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x18018A4C0
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18018769C (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18018A0DC (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18018A3C8 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CExplorerBrowser::GetTravelLog(LPVOID *this, struct ITravelLog **a2)
{
  _QWORD *v2; // rbx
  HRESULT result; // eax

  *a2 = 0LL;
  v2 = this + 40;
  result = -2147467263;
  if ( !this[40] )
    result = CoCreateInstance(&CLSID_ShellTravelLog, 0LL, 3u, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, this + 40);
  if ( *v2 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct ITravelLog **))*v2)(
             *v2,
             &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8,
             a2);
  return result;
}
