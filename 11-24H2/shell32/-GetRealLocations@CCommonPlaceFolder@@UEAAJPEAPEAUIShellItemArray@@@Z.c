/*
 * XREFs of ?GetRealLocations@CCommonPlaceFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180400000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CCommonPlaceFolder::GetRealLocations(CCommonPlaceFolder *this, struct IShellItemArray **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppidl = 0LL;
  v3 = SHGetKnownFolderIDList(&FOLDERID_Links, 0x1000u, 0LL, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = SHCreateShellItemArrayFromIDLists(1u, (LPCITEMIDLIST *)&ppidl, a2);
    ILFree(ppidl);
  }
  return (unsigned int)v3;
}
