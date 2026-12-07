/*
 * XREFs of ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 * Callers:
 *     ?GetPinnableInfo@CPinnedList@@W7EAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 * Callees:
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEFAU_ITEMIDLIST@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPinnedList::GetPinnableInfo(
        __int64 a1,
        struct IDataObject *a2,
        char a3,
        IUnknown **a4,
        __int64 *a5,
        LPVOID *a6,
        BOOL *a7)
{
  unsigned int PinnableInfoImpl; // ebp
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF

  PinnableInfoImpl = 1;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  pidl = 0LL;
  if ( (int)DataObj_GetIDList(a2, DOGIF_ONLY_IF_ONE|DOGIF_NO_HDROP, &pidl) < 0 )
  {
    if ( a7 )
    {
      *a7 = 0;
    }
  }
  else
  {
    PinnableInfoImpl = CPinnedList::_GetPinnableInfoImpl(a1 - 16, pidl, 0LL, a3, a4, a5, a6, a7);
    ILFree(pidl);
  }
  return PinnableInfoImpl;
}
