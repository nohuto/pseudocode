/*
 * XREFs of ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1803A9D30
 * Callers:
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x1803A9DF0 (-RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800729CC (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::RestoreItem(
        CRecycleBinManager *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  struct IRecycleBin *v9; // [rsp+28h] [rbp-30h] BYREF

  pv = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2,
         2147647488LL,
         &pv);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v6 = CRecycleBinManager::_DiscoverRecycleBin(this, (const unsigned __int16 *)pv, &v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(struct IRecycleBin *, struct IShellItem *, struct IFileOperation *))(*(_QWORD *)v9 + 104LL))(
             v9,
             a2,
             a3);
    CoTaskMemFree(pv);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  }
  return (unsigned int)v6;
}
