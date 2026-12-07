/*
 * XREFs of ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CResultsMenuWrap::InvokeCommand(CResultsMenuWrap *this, __int64 a2)
{
  WCHAR pszStr1[64]; // [rsp+30h] [rbp-98h] BYREF

  if ( (int)GetVerbFromInvokeCommandInfo(
              *((struct IContextMenu **)this + 10),
              (struct _CMINVOKECOMMANDINFO *)a2,
              (char *)pszStr1,
              0x40u) < 0
    || StrCmpICW(pszStr1, L"link") )
  {
    return CContextMenuForwarder::SetMenuRestrictions(this, a2);
  }
  else
  {
    return SHCreateLinks(*(_QWORD *)(a2 + 8), 0LL, *((_QWORD *)this + 17), 7LL, 0LL);
  }
}
