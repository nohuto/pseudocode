/*
 * XREFs of KIsUnlockSettingEnabled @ 0x1800E3EF8
 * Callers:
 *     KIsDeveloperModeEnabled @ 0x1800E3E7C (KIsDeveloperModeEnabled.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     KGetUnlockSetting @ 0x1800E404C (KGetUnlockSetting.c)
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x1800E4178 (KGetAppModelStateSeparatedRegKeyPath.c)
 */

__int64 __fastcall KIsUnlockSettingEnabled(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  LPWCH penv[2]; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING v9; // [rsp+50h] [rbp-18h] BYREF

  v7[0] = 9830548LL;
  v6[0] = 7733364LL;
  v6[1] = L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  *a2 = 0xFFFF;
  v7[1] = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  *(_OWORD *)penv = 0LL;
  v9 = 0LL;
  v4 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &v9);
  if ( v4 >= 0 )
  {
    v4 = KGetUnlockSetting(&v9, a1, a2);
    if ( v4 >= 0 )
    {
      if ( !RtlIsStateSeparationEnabled() || *a2 == 0xFFFF && (v4 = KGetUnlockSetting(v6, a1, a2), v4 >= 0) )
      {
        if ( *a2 == 0xFFFF )
        {
          v4 = KGetAppModelStateSeparatedRegKeyPath(
                 L"AppModelUnlock",
                 L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
                 (PUNICODE_STRING)penv);
          if ( v4 >= 0 )
          {
            v4 = KGetUnlockSetting(penv, a1, a2);
            if ( v4 >= 0 && RtlIsStateSeparationEnabled() && *a2 == 0xFFFF )
              v4 = KGetUnlockSetting(v7, a1, a2);
          }
        }
      }
    }
  }
  if ( penv[1] )
  {
    FreeEnvironmentStringsW(penv[1]);
    *(_OWORD *)penv = 0LL;
  }
  if ( v9.Buffer )
    FreeEnvironmentStringsW(v9.Buffer);
  return (unsigned int)v4;
}
