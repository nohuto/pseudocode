/*
 * XREFs of ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1802E8E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x18014D374 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::IsItemInDeferredQueue(CDefView *this, struct IItem *a2)
{
  BOOL v4; // ebx
  struct _DSA *v5; // rcx
  const ITEMIDLIST **ItemPtr; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  struct IItem *v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  v5 = (struct _DSA *)*((_QWORD *)this + 75);
  if ( v5 && *(int *)v5 > 0 )
  {
    v9 = 0LL;
    ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v5, 0);
    if ( (int)CDefView::_GetItemFromPidl((IShellFolder **)this - 43, *ItemPtr, &v9) >= 0 )
    {
      v8 = 0;
      if ( (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 40LL))(v9, a2, &v8) >= 0 )
        v4 = v8 != 0;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  }
  return v4;
}
