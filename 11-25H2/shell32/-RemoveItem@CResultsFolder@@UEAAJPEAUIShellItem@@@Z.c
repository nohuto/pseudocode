/*
 * XREFs of ?RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x180429C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180429A90 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CResultsFolder::RemoveItem(CResultsFolder *this, IUnknown *punk)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  v3 = SHGetIDListFromObject(punk, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = CResultsFolder::RemoveIDList(this, ppidl);
    ILFree(ppidl);
  }
  return (unsigned int)v3;
}
