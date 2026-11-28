/*
 * XREFs of ?isDeviceCTAEnabled@CSession@@QEAA_NXZ @ 0x140091548
 * Callers:
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14004E0AC (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

char __fastcall CSession::isDeviceCTAEnabled(CSession *this)
{
  char v1; // bl
  LSTATUS ValueW; // eax
  bool v3; // sf
  DWORD pcbData; // [rsp+40h] [rbp-238h] BYREF
  DWORD pdwType[3]; // [rsp+44h] [rbp-234h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-228h] BYREF

  pcbData = 520;
  v1 = 0;
  pdwType[0] = 1;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess",
             L"ActivePolicyCode",
             2u,
             pdwType,
             String1,
             &pcbData);
  v3 = ValueW < 0;
  if ( ValueW > 0 )
    v3 = 1;
  if ( !v3 )
    return CompareStringOrdinal(String1, -1, L"zh", -1, 1) == 2;
  return v1;
}
