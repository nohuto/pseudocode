/*
 * XREFs of ACPISystemPowerGetSxD
 * Callers:
 *     ACPISystemPowerDetermineSupportedDeviceStates
 *     ACPISystemPowerProcessSxD
 *     ACPISystemPowerUpdateDeviceCapabilities
 * Callees:
 *     ACPIGet
 */

__int64 __fastcall ACPISystemPowerGetSxD(__int64 *a1, int a2, int *a3)
{
  int v6; // eax
  unsigned int v7; // edx
  int v9; // eax
  __int64 v10; // [rsp+90h] [rbp+18h] BYREF

  v10 = 0LL;
  *a3 = 0;
  if ( a2 < 1 )
  {
    return 3221225523LL;
  }
  if ( (a1[1] & 0xA000000000000LL) != 0 )
  {
    return 3221225524LL;
  }
  v6 = ACPIGet(a1, dword_140076374[a2], -1878786046, 0LL, 0, 0LL, 0LL, (__int64)&v10, 0LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (v10 & 0xFC) != 0 )
    {
      v9 = 0;
    }
    else
    {
      v9 = DevicePowerStateTranslation[(unsigned __int8)v10];
    }
    *a3 = v9;
  }
  else if ( a2 == 2 && v6 == -1073741772 && (a1[1] & 0xA00000000000LL) != 0 && (a1[1] & 0x2000000) != 0 )
  {
    *a3 = 2;
    return 0;
  }
  return v7;
}
