/*
 * XREFs of IsDeveloperModePolicyApplied @ 0x1800E4340
 * Callers:
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x1800E3C7C (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 * Callees:
 *     GetPersistedRegistryValueW @ 0x1800E43D0 (GetPersistedRegistryValueW.c)
 */

__int64 __fastcall IsDeveloperModePolicyApplied(_DWORD *a1)
{
  signed int PersistedRegistryValueW; // eax
  signed int v3; // edx
  bool v4; // sf
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0xFFFF;
  PersistedRegistryValueW = GetPersistedRegistryValueW(
                              L"AppxPolicies",
                              L"SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
                              L"AllowDevelopmentWithoutDevLicense",
                              16LL,
                              0LL,
                              &v6,
                              4,
                              0LL);
  v3 = 0;
  if ( PersistedRegistryValueW != 2 )
    v3 = PersistedRegistryValueW;
  v4 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v4 = v3 < 0;
  }
  if ( !v4 )
    *a1 = v6 < 2;
  return (unsigned int)v3;
}
