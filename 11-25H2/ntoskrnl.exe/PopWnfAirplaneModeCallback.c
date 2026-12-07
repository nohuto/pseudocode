/*
 * XREFs of PopWnfAirplaneModeCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExQueryWnfStateData
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PopWnfAirplaneModeCallback(__int64 a1)
{
  int v1; // ebx
  KIRQL v2; // al
  unsigned int v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]

  v4 = 12;
  v6 = 0LL;
  v7 = 0;
  v1 = ExQueryWnfStateData(a1, &v5, &v6, &v4);
  if ( v1 >= 0 )
  {
    if ( v4 >= 0xC )
    {
      v2 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
      byte_140F0CF24 = (_DWORD)v6 == 0;
      KeReleaseSpinLock(&PopCsResiliencyStatsLock, v2);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v1;
}
