/*
 * XREFs of RIMGetCurrentPowerInputMode
 * Callers:
 *     RIMHandlePowerDeviceArrival
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_POWERTRANSITIONSSTATE@@@@QEAA@XZ
 *     __security_check_cookie
 *     ApiSetGetPowerTransitionsState
 *     memset
 */

__int64 __fastcall RIMGetCurrentPowerInputMode(__int64 a1, __int64 a2, __int64 a3)
{
  PERESOURCE *v4; // [rsp+20h] [rbp-29h] BYREF
  char v5; // [rsp+48h] [rbp-1h]
  _DWORD v6[16]; // [rsp+50h] [rbp+7h] BYREF

  DomainShared<DLT_POWERTRANSITIONSSTATE>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&v4, a2, a3);
  memset(v6, 0, sizeof(v6));
  ApiSetGetPowerTransitionsState(v6);
  if ( v6[7] )
  {
    if ( v5 && v4 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v4);
    }
    return 1LL;
  }
  else if ( v6[8] )
  {
    if ( v5 )
    {
      if ( v4 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*v4);
      }
    }
    return 2LL;
  }
  else
  {
    if ( v5 && v4 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v4);
    }
    return 0LL;
  }
}
