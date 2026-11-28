/*
 * XREFs of ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CCBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DllGetClassObject @ 0x1800981E0 (DllGetClassObject.c)
 *     INamedPropertyStore_GetString @ 0x1801E81A4 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TaskCondEval_COMCondition(struct INamedPropertyStore *a1, int *a2)
{
  int String; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0;
  pv = 0LL;
  String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"CLSID", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    rclsid = 0LL;
    String = -2147467259;
    if ( (unsigned int)GUIDFromStringW(pv, &rclsid) )
    {
      ppv = 0LL;
      String = DllGetClassObject(&rclsid, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
      if ( String >= 0 )
      {
        v7 = 0LL;
        String = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &GUID_f5907272_8c27_426e_bed9_c84b4e34afc5,
                   &v7);
        if ( String >= 0 )
          String = (*(__int64 (__fastcall **)(__int64, struct INamedPropertyStore *, int *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     a1,
                     a2);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
