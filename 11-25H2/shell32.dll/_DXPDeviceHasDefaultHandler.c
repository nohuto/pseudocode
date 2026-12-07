/*
 * XREFs of ?_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z
 * Callers:
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall _DXPDeviceHasDefaultHandler(const struct _GUID *a1)
{
  BOOL v2; // ebx
  __int64 v3; // rax
  __int128 v5; // [rsp+30h] [rbp-30h] BYREF
  int v6; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  ppv = 0LL;
  if ( SHCoCreateInstance(
         0LL,
         &CLSID_AutoplayDeviceEventHandlerInfo,
         0LL,
         &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
         &ppv) >= 0 )
  {
    v7 = 0LL;
    v3 = *(_QWORD *)ppv;
    v5 = (__int128)*a1;
    if ( (*(int (__fastcall **)(void *, __int128 *, __int64 *))(v3 + 40))(ppv, &v5, &v7) >= 0 )
    {
      v6 = 0;
      if ( (*(int (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v7 + 152LL))(v7, L"MSPromptEachTime", &v6) >= 0
        && v6
        && (*(int (__fastcall **)(__int64, const WCHAR *, int *))(*(_QWORD *)v7 + 152LL))(v7, L"MSDoDxp", &v6) >= 0 )
      {
        v2 = v6 != 0;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return v2;
}
