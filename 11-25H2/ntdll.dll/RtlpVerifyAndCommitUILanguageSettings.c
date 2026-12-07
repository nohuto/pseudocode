/*
 * XREFs of RtlpVerifyAndCommitUILanguageSettings
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtFlushInstallUILanguage
 *     NtQueryInstallUILanguage
 *     RtlAdjustPrivilege
 *     RtlLCIDToCultureName
 *     RtlpCreateProcessRegistryInfo
 *     RtlpGetInstalledLanguageType
 *     RtlUpdateProcessRegistryInfo
 *     ZwGetMUIRegistryInfo
 *     ZwShutdownSystem
 */

__int64 __fastcall RtlpVerifyAndCommitUILanguageSettings(char a1)
{
  NTSTATUS v2; // ebx
  BOOLEAN WasEnabled[4]; // [rsp+28h] [rbp-E0h] BYREF
  LANGID InstallUILanguageId; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v6; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v7; // [rsp+38h] [rbp-D0h] BYREF
  _UNICODE_STRING String; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v9[688]; // [rsp+58h] [rbp-B0h] BYREF

  v7 = 0LL;
  LODWORD(v6) = 0;
  InstallUILanguageId = 0;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v9, 0, 0x2B0uLL);
  v2 = NtQueryInstallUILanguage(&InstallUILanguageId);
  if ( v2 >= 0 )
  {
    String.Buffer = (wchar_t *)v9;
    *(_DWORD *)&String.Length = 11141120;
    if ( RtlLCIDToCultureName(InstallUILanguageId, &String)
      && (int)RtlpCreateProcessRegistryInfo(&v7) >= 0
      && v7
      && (int)RtlpGetInstalledLanguageType(v7, String.Buffer, (int *)&v6, 0LL) >= 0
      && (_DWORD)v6 != 4 )
    {
      v2 = NtFlushInstallUILanguage(InstallUILanguageId, 1u);
      if ( v2 >= 0 )
      {
        ZwGetMUIRegistryInfo(0xAu, 0LL, 0LL);
        RtlUpdateProcessRegistryInfo();
      }
    }
    else
    {
      v2 = STATUS_INVALID_PARAMETER;
    }
  }
  if ( a1 && v2 )
  {
    WasEnabled[0] = 0;
    if ( RtlAdjustPrivilege(0x13u, 1u, 1u, WasEnabled) == STATUS_NO_TOKEN )
    {
      RtlAdjustPrivilege(0x13u, 1u, 0, WasEnabled);
    }
    v2 = ZwShutdownSystem(ShutdownPowerOff);
    if ( v2 < 0 )
    {
      return (unsigned int)-1073741616;
    }
  }
  return (unsigned int)v2;
}
