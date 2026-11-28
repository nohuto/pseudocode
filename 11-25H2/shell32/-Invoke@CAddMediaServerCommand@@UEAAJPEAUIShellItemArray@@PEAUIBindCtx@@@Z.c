/*
 * XREFs of ?Invoke@CAddMediaServerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A77C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAddMediaServerCommand::Invoke(
        CAddMediaServerCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v3; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  ppv = 0LL;
  v3 = CoCreateInstance(
         &GUID_7775dec3_6a3e_4c57_bac2_4f1774e54b1b,
         0LL,
         1u,
         &GUID_e2b71183_b72f_496a_8f5a_f1ac0d331471,
         &ppv);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, wchar_t **, _DWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
           ppv,
           0LL,
           0LL,
           1LL,
           &off_1806535A0,
           0,
           0LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)v3;
}
