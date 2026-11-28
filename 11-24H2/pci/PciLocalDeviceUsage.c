/*
 * XREFs of PciLocalDeviceUsage @ 0x140050504
 * Callers:
 *     PciDevice_DeviceUsageNotification @ 0x140074B30 (PciDevice_DeviceUsageNotification.c)
 *     PciBus_DeviceUsageNotification @ 0x14007B450 (PciBus_DeviceUsageNotification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLocalDeviceUsage(volatile signed __int32 *a1, int a2, char a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 != 2 )
            return 3221225659LL;
          a1 += 3;
        }
        else
        {
          a1 += 4;
        }
      }
      else
      {
        a1 += 2;
      }
    }
    else
    {
      ++a1;
    }
  }
  _InterlockedAdd(a1, a3 != 0 ? 1 : -1);
  return 0LL;
}
