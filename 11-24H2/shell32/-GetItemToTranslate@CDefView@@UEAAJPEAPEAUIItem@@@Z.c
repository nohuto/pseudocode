/*
 * XREFs of ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x1802E13D0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x180153B24 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetItemToTranslate(CDefView *this, struct IItem **a2)
{
  const ITEMIDLIST **v4; // rdi
  struct _DSA *v5; // rcx
  const ITEMIDLIST **ItemPtr; // rax
  int ItemFromPidl; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  _DWORD *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (struct _DSA *)*((_QWORD *)this + 68);
  if ( !v5
    || *(int *)v5 <= 0
    || (ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v5, 0), (v4 = ItemPtr) == 0LL)
    || ((_BYTE)ItemPtr[1] & 5) != 5
    || (ItemFromPidl = CDefView::_GetItemFromPidl((IShellFolder **)this - 50, *ItemPtr, a2), ItemFromPidl < 0) )
  {
    v11 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 112);
    if ( v8 )
    {
      ItemFromPidl = (**v8)(v8, &GUID_59d6f31b_fa6b_4fba_8af3_197ff140c714, &v11);
      if ( ItemFromPidl >= 0 && v11 )
        ItemFromPidl = (*(__int64 (__fastcall **)(__int64, struct IItem **))(*(_QWORD *)v11 + 24LL))(v11, a2);
    }
    else
    {
      ItemFromPidl = -2147467259;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
    if ( ItemFromPidl < 0 )
    {
      if ( v4 )
      {
        if ( ((_BYTE)v4[1] & 1) != 0 )
        {
          v9 = (_DWORD *)*((_QWORD *)this + 68);
          if ( v9 )
          {
            if ( *v9 == 1 )
              return (unsigned int)CDefView::_GetItemFromPidl((IShellFolder **)this - 50, *v4, a2);
          }
        }
      }
    }
  }
  return (unsigned int)ItemFromPidl;
}
