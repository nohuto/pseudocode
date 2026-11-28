/*
 * XREFs of KIsSideloadingEnabled @ 0x1800E283C
 * Callers:
 *     IsSideloadingEnabled @ 0x18015A110 (IsSideloadingEnabled.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x1800E2A1C (KGetAppModelStateSeparatedRegKeyPath.c)
 *     KGetUnlockSetting @ 0x1800E2CD0 (KGetUnlockSetting.c)
 */

__int64 __fastcall KIsSideloadingEnabled(_BYTE *a1)
{
  int v2; // ebx
  int v3; // eax
  _QWORD v5[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-20h] BYREF
  LPWCH penv[2]; // [rsp+40h] [rbp-10h] BYREF
  int v8; // [rsp+60h] [rbp+10h] BYREF

  *a1 = 0;
  v6[0] = 7733364LL;
  v5[0] = 2621478LL;
  v6[1] = L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  v5[1] = L"AllowAllTrustedApps";
  v8 = 0xFFFF;
  *(_OWORD *)penv = 0LL;
  v2 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         (PUNICODE_STRING)penv);
  if ( v2 < 0 )
    goto LABEL_7;
  v2 = KGetUnlockSetting(penv, v5, &v8);
  if ( v2 < 0 )
    goto LABEL_7;
  if ( !RtlIsStateSeparationEnabled() )
    goto LABEL_4;
  v3 = v8;
  if ( v8 == 0xFFFF )
  {
    v2 = KGetUnlockSetting(v6, v5, &v8);
    if ( v2 < 0 )
      goto LABEL_7;
LABEL_4:
    v3 = v8;
  }
  if ( v3 )
    *a1 = 1;
LABEL_7:
  if ( penv[1] )
    FreeEnvironmentStringsW(penv[1]);
  return (unsigned int)v2;
}
