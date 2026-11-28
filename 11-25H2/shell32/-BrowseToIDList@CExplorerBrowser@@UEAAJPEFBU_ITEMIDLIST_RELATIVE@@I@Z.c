/*
 * XREFs of ?BrowseToIDList@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1802C8C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::BrowseToIDList(CExplorerBrowser *this, ITEMIDLIST *a2, unsigned int a3)
{
  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
    *((_DWORD *)this + 141) |= 0x200u;
  return CExplorerBrowser::BrowseObject((CExplorerBrowser *)((char *)this - 16), a2, a3);
}
