/*
 * XREFs of IpSecEntry
 * Callers:
 *     NlStartup
 * Callees:
 *     IPSecDriverDeInitialize
 *     IPSecInitAllModules
 *     IpsecPktMonClientInitialize
 *     IPSecRegisterDeviceAndSymbolicLinkNames
 *     IPSecRegisterForPowerNotifications
 *     memset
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
      {
        inited = IpsecPktMonClientInitialize();
      }
    }
  }
  if ( inited )
  {
    IPSecDriverDeInitialize((__int64)&gIPSec);
  }
  return (unsigned int)inited;
}
