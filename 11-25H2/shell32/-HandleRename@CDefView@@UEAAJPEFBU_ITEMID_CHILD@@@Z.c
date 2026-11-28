/*
 * XREFs of ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802E7B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18001E4FC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x180080DB8 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1802EF110 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::HandleRename(CDefView *this, LPCITEMIDLIST pidl)
{
  const ITEMIDLIST *v2; // rbx
  int v4; // edi
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  struct IChildId *v8; // [rsp+38h] [rbp-20h] BYREF

  v2 = pidl;
  v4 = -2147024809;
  v8 = 0LL;
  if ( pidl
    || (v7 = 0, (v5 = *((_QWORD *)this + 162)) != 0)
    && (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, int *))(*(_QWORD *)v5 + 256LL))(
         v5,
         0xFFFFFFFFLL,
         1LL,
         0LL,
         &v7) >= 0
    && v7 != -1
    && (int)CDefView::_GetChildId(this, (unsigned int)v7, &v8) >= 0
    && (v2 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v8 + 24LL))(v8)) != 0LL )
  {
    if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)v2) )
    {
      v4 = CDefView::SelectAndPositionItem(this, v2, 0x11u, 0LL);
      if ( v4 >= 0 )
        v4 = CDefView::SelectAndPositionItem(this, v2, 3u, 0LL);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  return (unsigned int)v4;
}
