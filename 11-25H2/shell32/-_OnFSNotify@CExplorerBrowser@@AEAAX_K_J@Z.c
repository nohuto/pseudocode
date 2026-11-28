/*
 * XREFs of ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x1802CDC04
 * Callers:
 *     ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180130020 (-s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18054C1D4 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 */

void __fastcall CExplorerBrowser::_OnFSNotify(CExplorerBrowser *this, void *a2, DWORD a3)
{
  const struct _ITEMIDLIST_ABSOLUTE **v3; // rsi
  HANDLE v5; // rdi
  LPITEMIDLIST *pppidl; // [rsp+30h] [rbp-38h] BYREF
  LONG plEvent; // [rsp+38h] [rbp-30h] BYREF

  v3 = (const struct _ITEMIDLIST_ABSOLUTE **)((char *)this + 312);
  if ( *((_QWORD *)this + 39) )
  {
    plEvent = 0;
    pppidl = 0LL;
    v5 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
    if ( v5 )
    {
      if ( pppidl )
        CFSNotifyHelper::_CheckForReNavigateOrClose(
          (CFSNotifyHelper *)*pppidl,
          (struct IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
          plEvent,
          *v3,
          (const struct _ITEMIDLIST_ABSOLUTE *)*pppidl);
      SHChangeNotification_Unlock(v5);
    }
  }
}
