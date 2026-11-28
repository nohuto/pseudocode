/*
 * XREFs of ?OnCreating@CAutoPlaySite@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x180402710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoPlaySite::OnCreating(CAutoPlaySite *this, struct ICreateProcessInputs *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, *((_QWORD *)this + 2));
    if ( v4 >= 0 )
      v4 = ((__int64 (__fastcall *)(struct ICreateProcessInputs *, const wchar_t *, const wchar_t *))a2->lpVtbl->SetEnvironmentVariableA)(
             a2,
             L"__COMPAT_LAYER",
             L"ElevateCreateProcess");
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  return (unsigned int)v4;
}
