/*
 * XREFs of ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180428E10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x1801B9D30 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x180428DE0 (-SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z.c)
 */

__int64 __fastcall CResultsMenuWrap::InvokeCommand(struct IContextMenu **this, struct _CMINVOKECOMMANDINFO *a2)
{
  WCHAR pszStr1[64]; // [rsp+30h] [rbp-98h] BYREF

  if ( (int)GetVerbFromInvokeCommandInfo(this[10], a2, (char *)pszStr1, 0x40u) < 0 || StrCmpICW(pszStr1, L"link") )
    return CContextMenuForwarder::SetMenuRestrictions((CContextMenuForwarder *)this, (__int64)a2);
  else
    return SHCreateLinks(a2->hwnd, 0LL, this[17], 7LL, 0LL);
}
