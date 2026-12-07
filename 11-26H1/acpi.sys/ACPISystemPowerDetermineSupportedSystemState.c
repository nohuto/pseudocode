/*
 * XREFs of ACPISystemPowerDetermineSupportedSystemState
 * Callers:
 *     ACPISystemPowerDetermineSupportedDeviceStates
 *     ACPISystemPowerUpdateDeviceCapabilities
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPISystemPowerDetermineSupportedSystemState(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 *v3; // rcx
  __int64 result; // rax
  int v5; // eax

  v2 = 7;
  if ( a2 != 4 )
  {
    v3 = *(__int64 **)(a1 + 8LL * a2 + 408);
    while ( v3 )
    {
      v5 = *((_DWORD *)v3 + 4);
      v3 = (__int64 *)*v3;
      if ( v5 >= v2 )
      {
        v5 = v2;
      }
      v2 = v5;
    }
  }
  result = 0LL;
  if ( v2 != 7 )
  {
    return (unsigned int)v2;
  }
  return result;
}
