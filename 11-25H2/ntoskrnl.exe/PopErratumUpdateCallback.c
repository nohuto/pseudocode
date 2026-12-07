/*
 * XREFs of PopErratumUpdateCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueryWnfStateData
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PopErratumUpdateCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, GUID *a6)
{
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v8[4]; // [rsp+24h] [rbp-14h] BYREF
  _DWORD v9[4]; // [rsp+28h] [rbp-10h] BYREF

  v7 = 4;
  if ( (int)ExQueryWnfStateData(a1, v9, v8, &v7) >= 0 )
  {
    PopSetPowerSettingValueAcDc(a6 + 1, v7, v8);
  }
  return 0LL;
}
