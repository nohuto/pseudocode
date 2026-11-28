/*
 * XREFs of ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x18022A7A4
 * Callers:
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x180027F34 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x18018A0DC (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1801D5C58 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CExplorerBrowser::_SaveTopView(CExplorerBrowser *this)
{
  const ITEMIDLIST *v2; // rcx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 149) & 0x10000000) == 0 )
  {
    v2 = (const ITEMIDLIST *)*((_QWORD *)this + 39);
    ppv = 0LL;
    if ( SHCreateItemFromIDList(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      SaveTopView(
        (struct IUnknown *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
        (IUnknown *)ppv,
        *((const unsigned __int16 **)this + 59));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
