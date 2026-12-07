/*
 * XREFs of ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z
 * Callers:
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMergedFolder::_WrapRemoveIDListAbs(
        CMergedFolder *this,
        LPCITEMIDLIST pidl,
        int a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  ITEMIDLIST *v8; // rax
  struct _ITEMIDLIST_ABSOLUTE *v9; // rdi
  const struct _ITEMID_CHILD *ID; // rax
  __int64 result; // rax
  LPITEMIDLIST v12; // [rsp+20h] [rbp-38h] BYREF

  v8 = ILClone(pidl);
  v9 = (struct _ITEMIDLIST_ABSOLUTE *)v8;
  if ( v8 )
  {
    ILRemoveLastID(v8);
    v12 = 0LL;
    *a4 = v9;
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
    result = CMergedFolder::_WrapRemoveIDList(this, ID, a3, (struct _ITEMID_CHILD **)&v12);
    if ( (int)result >= 0 )
    {
      return _ILCombineAndFree((LPITEMIDLIST)*a4, v12, a4);
    }
  }
  else
  {
    *a4 = 0LL;
    return 2147942414LL;
  }
  return result;
}
