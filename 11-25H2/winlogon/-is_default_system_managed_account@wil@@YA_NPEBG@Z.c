/*
 * XREFs of ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x140015C80
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140015DD0 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140056BDC (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?wcschr@@YAPEAGPEAGG@Z @ 0x140089048 (-wcschr@@YAPEAGPEAGG@Z.c)
 */

bool __fastcall wil::is_default_system_managed_account(LPCWCH lpString1, const unsigned __int16 *a2)
{
  LSTATUS ValueW; // eax
  bool v4; // sf
  ULONG nSize; // [rsp+40h] [rbp-468h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-464h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR NameBuffer[280]; // [rsp+260h] [rbp-248h] BYREF

  memset_0(String2, 0, 0x202uLL);
  pcbData[0] = 514;
  memset_0(NameBuffer, 0, 0x222uLL);
  if ( !lpString1 )
  {
    nSize = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
      lpString1 = (LPCWCH)(wcschr((const wchar_t *)NameBuffer, 0x5Cu) + 1);
  }
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"DefaultAccountSAMName",
             2u,
             0LL,
             String2,
             pcbData);
  v4 = ValueW < 0;
  if ( ValueW > 0 )
    v4 = 1;
  return !v4 && lpString1 && CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2;
}
