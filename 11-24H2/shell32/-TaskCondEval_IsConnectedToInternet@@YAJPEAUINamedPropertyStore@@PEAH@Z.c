/*
 * XREFs of ?TaskCondEval_IsConnectedToInternet@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CD0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskCondEval_IsConnectedToInternet(struct INamedPropertyStore *a1, int *a2)
{
  int v3; // ebx
  __int16 v5; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v6; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  *a2 = 0;
  v6 = 0LL;
  if ( CoCreateInstance(
         &GUID_dcb00c01_570f_4a9b_8d69_199fdba5723b,
         0LL,
         0x17u,
         &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b,
         &v6) >= 0 )
  {
    v5 = 0;
    if ( (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)v6 + 88LL))(v6, &v5) >= 0 )
    {
      LOBYTE(v3) = v5 == -1;
      *a2 = v3;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
  return 0LL;
}
