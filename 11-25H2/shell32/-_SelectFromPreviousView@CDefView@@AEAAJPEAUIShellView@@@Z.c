/*
 * XREFs of ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18015ED68
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800106A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x18015EE50 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18015EEE0 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_SelectFromPreviousView(LPITEMIDLIST *this, IUnknown *punk)
{
  unsigned int v4; // edi
  const struct _ITEMIDLIST_RELATIVE *v5; // rax
  const ITEMIDLIST *v6; // rcx
  const struct _ITEMID_CHILD *v7; // rax
  ITEMIDLIST *v8; // rbx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  v4 = 1;
  if ( (CDefView::_GetCommonDialogViewFlags((CDefView *)this) & 0x22) == 0 && SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    v5 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(this[101], ppidl);
    if ( !(unsigned int)ILIsEmpty(v5) )
    {
      v7 = (const struct _ITEMID_CHILD *)ILCloneFirst(v6);
      v8 = (ITEMIDLIST *)v7;
      if ( v7 )
      {
        v4 = CDefView::SelectItem((CDefView *)this, v7, 0x4000001Du);
        ILFree(v8);
      }
    }
    ILFree(ppidl);
  }
  return v4;
}
