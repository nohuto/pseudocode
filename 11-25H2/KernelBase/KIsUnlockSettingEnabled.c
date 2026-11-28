/*
 * XREFs of KIsUnlockSettingEnabled @ 0x1800E2B34
 * Callers:
 *     KIsDeveloperModeEnabled @ 0x1800E29CC (KIsDeveloperModeEnabled.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x1800E2A1C (KGetAppModelStateSeparatedRegKeyPath.c)
 *     KGetUnlockSetting @ 0x1800E2CD0 (KGetUnlockSetting.c)
 */

__int64 __fastcall KIsUnlockSettingEnabled(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  _QWORD v6[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-30h] BYREF
  LPWCH penv[2]; // [rsp+40h] [rbp-20h] BYREF
  LPWCH v9[2]; // [rsp+50h] [rbp-10h] BYREF

  v7[0] = 9830548LL;
  v6[0] = 7733364LL;
  v6[1] = L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  *a2 = 0xFFFF;
  v7[1] = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  *(_OWORD *)penv = 0LL;
  *(_OWORD *)v9 = 0LL;
  v4 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         (PUNICODE_STRING)v9);
  if ( v4 >= 0 )
  {
    v4 = KGetUnlockSetting(v9, a1, a2);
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
  if ( v9[1] )
    FreeEnvironmentStringsW(v9[1]);
  return (unsigned int)v4;
}
