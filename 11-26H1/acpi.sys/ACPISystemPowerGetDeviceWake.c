/*
 * XREFs of ACPISystemPowerGetDeviceWake
 * Callers:
 *     ACPISystemPowerUpdateWakeCapabilitiesForFilters
 *     ACPISystemPowerUpdateWakeCapabilitiesForPDOs
 * Callees:
 *     ACPIGet
 */

__int64 __fastcall ACPISystemPowerGetDeviceWake(__int64 *a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned __int8 i; // bl
  int v6; // ecx
  unsigned __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0LL;
  result = 3221225524LL;
  if ( (a1[1] & 0xA000000000000LL) == 0 )
  {
    for ( i = 0; i < 5u; ++i )
    {
      result = ACPIGet(a1, *(_DWORD *)&aS3wS4wS1wS2wSw[4 * i], 268697602, 0LL, 0, 0LL, 0LL, (__int64)&v7, 0LL);
      if ( (int)result >= 0 )
      {
        if ( v7 < 5 )
        {
          v6 = v7 + 1;
        }
        else
        {
          v6 = 0;
        }
        *a2 = v6;
        return result;
      }
    }
  }
  return result;
}
