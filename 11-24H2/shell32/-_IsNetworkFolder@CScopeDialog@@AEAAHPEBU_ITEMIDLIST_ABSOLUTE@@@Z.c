/*
 * XREFs of ?_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042B6D4
 * Callers:
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x180428A10 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CScopeDialog::_IsNetworkFolder(CScopeDialog *this, const ITEMIDLIST *a2)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  ppidl = 0LL;
  if ( SHGetKnownFolderIDList(&FOLDERID_NetworkFolder, 0, 0LL, &ppidl) >= 0 )
  {
    v3 = ILIsEqual(ppidl, a2);
    ILFree(ppidl);
  }
  return v3;
}
