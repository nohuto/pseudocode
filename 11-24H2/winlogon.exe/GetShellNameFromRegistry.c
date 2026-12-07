/*
 * XREFs of ?GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z
 * Callers:
 *     ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall GetShellNameFromRegistry(void *a1)
{
  unsigned __int32 ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v4; // [rsp+60h] [rbp+18h] BYREF

  v4 = 520;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
             L"Shell",
             2u,
             0LL,
             a1,
             &v4);
  if ( ValueW )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             103LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\ShellProgramConfiguration.h",
             (const char *)ValueW);
  }
  else
  {
    return 0LL;
  }
}
