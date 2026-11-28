/*
 * XREFs of ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z @ 0x1801A9D40
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1801A9C7C (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellFolder **a2,
        struct IShellView **a3)
{
  void *v6; // rcx
  HRESULT v7; // ebx
  struct IShellFolder *v8; // rax
  struct IShellFolder *v10; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = 0LL;
  ppv = 0LL;
  if ( *((_BYTE *)this + 136) )
  {
    v7 = SHGetKnownFolderItem(
           (const KNOWNFOLDERID *const)((char *)this + 120),
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v7 >= 0 )
    {
      v10 = 0LL;
      v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellFolder **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v10);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, GUID *, struct IShellView **))v10->lpVtbl->CreateViewObject)(
               v10,
               0LL,
               &GUID_000214e3_0000_0000_c000_000000000046,
               a3);
        if ( v7 >= 0 )
        {
          v8 = v10;
          v10 = 0LL;
          *a2 = v8;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
    }
    v6 = ppv;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v6 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
