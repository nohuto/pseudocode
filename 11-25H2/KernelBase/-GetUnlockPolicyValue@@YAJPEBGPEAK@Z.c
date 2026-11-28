/*
 * XREFs of ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x1800E27D8
 * Callers:
 *     IsSideloadingPolicyApplied @ 0x18015A170 (IsSideloadingPolicyApplied.c)
 * Callees:
 *     GetPersistedRegistryValueW @ 0x1800E30C0 (GetPersistedRegistryValueW.c)
 */

__int64 __fastcall GetUnlockPolicyValue(const unsigned __int16 *a1, unsigned int *a2)
{
  int PersistedRegistryValueW; // eax
  int v3; // ecx

  *a2 = 0xFFFF;
  PersistedRegistryValueW = GetPersistedRegistryValueW(
                              L"AppxPolicies",
                              L"SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
                              a1,
                              16LL,
                              0LL,
                              a2,
                              4,
                              0LL);
  v3 = 0;
  if ( PersistedRegistryValueW != 2 )
    v3 = PersistedRegistryValueW;
  if ( v3 > 0 )
    return (unsigned __int16)v3 | 0x80070000;
  return (unsigned int)v3;
}
