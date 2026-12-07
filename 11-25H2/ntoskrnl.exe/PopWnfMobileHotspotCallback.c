/*
 * XREFs of PopWnfMobileHotspotCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExQueryWnfStateData
 *     PopPowerRequestNotifyMobileHotspotChanged
 */

__int64 __fastcall PopWnfMobileHotspotCallback(__int64 a1)
{
  int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF
  int v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = 8;
  v1 = ExQueryWnfStateData(a1, &v4, &v5, &v3);
  if ( v1 >= 0 )
  {
    if ( v3 >= 8 )
    {
      PopPowerRequestNotifyMobileHotspotChanged((v5 & 2) != 0);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v1;
}
