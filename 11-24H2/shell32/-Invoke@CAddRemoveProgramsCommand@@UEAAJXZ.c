/*
 * XREFs of ?Invoke@CAddRemoveProgramsCommand@@UEAAJXZ @ 0x180338040
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAddRemoveProgramsCommand::Invoke(CAddRemoveProgramsCommand *this)
{
  HRESULT v1; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  v1 = CoCreateInstance(
         &GUID_06622d85_6856_4460_8de1_a81921b41c4b,
         0LL,
         0x17u,
         &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
         &ppv);
  if ( v1 >= 0 )
    v1 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.ProgramsAndFeatures",
           0LL,
           0LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)v1;
}
