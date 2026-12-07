/*
 * XREFs of TelpReadOfflineOsPolicySetting
 * Callers:
 *     TelGetWerTelemetryModeWinRE
 *     TelIsTelemetryTypeAllowedWinRE
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     TelpReadOfflineSoftwareRegistryDword
 *     TelpReadOfflineSoftwareRegistryString
 */

__int64 __fastcall TelpReadOfflineOsPolicySetting(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  LSTATUS v6; // eax
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int pvData; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  int v15; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  if ( !a1 )
  {
    v4 = -2147024809;
    v5 = 1864LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(retaddr, v5, a3, (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  pvData = 0;
  hKey = 0LL;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\RecoveryEnvironment", 0, 0x20019u, &hKey);
  v4 = v6;
  if ( v6 > 0 )
  {
    v4 = (unsigned __int16)v6 | 0x80070000;
  }
  if ( v4 < 0 )
  {
    *a1 = 0;
    if ( (unsigned int)(v4 + 2147024894) <= 1 )
    {
      v4 = -2147024809;
    }
    goto LABEL_21;
  }
  v7 = 0;
  RegCloseKey(hKey);
  v4 = TelpReadOfflineSoftwareRegistryDword(
         L"OFFLINE_AUTH\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
         L"DiagTrackAuthorization",
         &pvData);
  if ( v4 < 0 )
  {
    goto LABEL_17;
  }
  v9 = (pvData & 8) != 0 ? 3LL : (pvData & 4) != 0;
  v7 = (pvData & 0x1000) != 0 ? v9 : 0;
  if ( !v7 )
  {
    goto LABEL_17;
  }
  LODWORD(hKey) = 10;
  v15 = 0;
  v14 = 0LL;
  v10 = TelpReadOfflineSoftwareRegistryString(v9, v8, &v14, (DWORD *)&hKey);
  v4 = v10;
  if ( v10 < 0 )
  {
    if ( (unsigned int)(v10 + 2147024894) <= 1 )
    {
      v4 = 0;
      *a1 = v7;
      return (unsigned int)v4;
    }
    goto LABEL_17;
  }
  if ( (_WORD)v14 != 122 || *(_DWORD *)((char *)&v14 + 2) != 104 )
  {
LABEL_17:
    *a1 = v7;
    if ( v4 >= 0 )
    {
      return (unsigned int)v4;
    }
LABEL_21:
    v5 = 1947LL;
    goto LABEL_22;
  }
  *a1 = 0;
  return (unsigned int)v4;
}
