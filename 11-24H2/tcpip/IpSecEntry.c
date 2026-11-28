/*
 * XREFs of IpSecEntry @ 0x14028B08C
 * Callers:
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 * Callees:
 *     IpsecPktMonClientInitialize @ 0x14018CF8C (IpsecPktMonClientInitialize.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecDriverDeInitialize @ 0x14025DBB0 (IPSecDriverDeInitialize.c)
 *     IPSecRegisterForPowerNotifications @ 0x14025DBF8 (IPSecRegisterForPowerNotifications.c)
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x14028B48C (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 */

__int64 __fastcall IpSecEntry(PDRIVER_OBJECT DriverObject, __int64 a2, __int64 (__fastcall **a3)(__int64 a1, _IRP *a2))
{
  __int64 inited; // rbx

  *a3 = IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  inited = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  if ( !inited )
  {
    inited = IPSecInitAllModules(dword_14022CE40);
    if ( !inited )
    {
      IoctlDispatchTable[0] = (__int64)gIPSec;
      inited = IPSecRegisterForPowerNotifications();
      if ( !inited )
        inited = IpsecPktMonClientInitialize();
    }
  }
  if ( inited )
    IPSecDriverDeInitialize((__int64)&gIPSec);
  return (unsigned int)inited;
}
