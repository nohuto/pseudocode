/*
 * XREFs of ?IsCopySupported@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1805A9CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180182C88 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLibrariesTransfer::IsCopySupported(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int *a4)
{
  int Related; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0;
  v10 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v10);
  if ( Related >= 0 )
  {
    v9 = 0LL;
    Related = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
                *((_QWORD *)this + 2),
                &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
                &v9);
    if ( Related >= 0 )
      Related = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem *, int *))(*(_QWORD *)v9 + 128LL))(
                  v9,
                  v10,
                  a3,
                  a4);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  return (unsigned int)Related;
}
