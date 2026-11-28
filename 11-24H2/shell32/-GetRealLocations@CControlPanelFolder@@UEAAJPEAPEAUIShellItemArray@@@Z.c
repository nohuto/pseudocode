/*
 * XREFs of ?GetRealLocations@CControlPanelFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1801B75A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::GetRealLocations(CControlPanelFolder *this, struct IShellItemArray **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( *((_DWORD *)this + 10) )
  {
    ppidl = 0LL;
    v3 = SHGetKnownFolderIDList(&FOLDERID_ControlPanelFolder, 0, 0LL, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = SHCreateShellItemArrayFromIDLists(1u, (LPCITEMIDLIST *)&ppidl, a2);
      ILFree(ppidl);
    }
  }
  return (unsigned int)v3;
}
