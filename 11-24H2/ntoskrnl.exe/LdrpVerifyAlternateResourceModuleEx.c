/*
 * XREFs of LdrpVerifyAlternateResourceModuleEx
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 * Callees:
 *     _wcsicmp
 *     LdrpGetRcConfig
 *     LdrResGetRCConfig
 */

char __fastcall LdrpVerifyAlternateResourceModuleEx(_DWORD *a1, _DWORD *a2, __int64 a3, const wchar_t *a4, int a5)
{
  NTSTATUS RCConfig; // eax
  PMUI_RC_CONFIG v9; // rdi
  PMUI_RC_CONFIG v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  PMUI_RC_CONFIG Config; // [rsp+30h] [rbp-18h] BYREF
  PMUI_RC_CONFIG v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = 0LL;
  Config = 0LL;
  if ( (a5 & 0x1000) != 0 )
  {
    RCConfig = LdrResGetRCConfig(a1, 0LL, &v14, 0x1000u, 1u);
    if ( RCConfig < 0 )
    {
      if ( RCConfig != STATUS_RESOURCE_TYPE_NOT_FOUND )
      {
        return 0;
      }
      return (a5 & 0x1000000) != 0;
    }
    if ( LdrResGetRCConfig(a2, 0LL, &Config, 0x1000u, 0) < 0 )
    {
      return 0;
    }
    v9 = v14;
    v10 = Config;
  }
  else
  {
    v9 = (PMUI_RC_CONFIG)LdrpGetRcConfig(a1, (__int64)a2, 0, 1);
    if ( !v9 )
    {
      return (a5 & 0x1000000) != 0;
    }
    v10 = (PMUI_RC_CONFIG)LdrpGetRcConfig(a2, v11, 0, 0);
    if ( !v10 )
    {
      return 0;
    }
  }
  v12 = *(_QWORD *)&v9->Reserved5 - *(_QWORD *)&v10->Reserved5;
  if ( !v12 )
  {
    v12 = *(_QWORD *)&v9->Reserved7 - *(_QWORD *)&v10->Reserved7;
  }
  if ( v12 )
  {
    return 0;
  }
  if ( (a5 & 0x1000000) != 0 )
  {
    return 1;
  }
  if ( !a4 )
  {
    return 0;
  }
  return wcsicmp(a4, (const wchar_t *)((char *)v10 + v10->Section7Offset)) == 0;
}
