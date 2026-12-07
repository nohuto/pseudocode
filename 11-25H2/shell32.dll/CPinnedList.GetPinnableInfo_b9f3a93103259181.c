/*
 * XREFs of ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 * Callers:
 *     ?GetPinnableInfo@CPinnedList@@W7EAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 * Callees:
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPinnedList::GetPinnableInfo(
        __int64 a1,
        struct IDataObject *a2,
        char a3,
        struct IShellItem **a4,
        void **a5,
        unsigned __int16 **a6,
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
    PinnableInfoImpl = CPinnedList::_GetPinnableInfoImpl((CTaskbandPin *)(a1 - 16), pidl, 0LL, a3, a4, a5, a6, a7);
    ILFree(pidl);
  }
  return PinnableInfoImpl;
}
