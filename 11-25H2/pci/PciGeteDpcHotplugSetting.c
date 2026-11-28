/*
 * XREFs of PciGeteDpcHotplugSetting @ 0x14002C000
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x14002D620 (ExpressPcProcessWorkQueueItem.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x140089638 (PciGetSystemWideHackFlagsFromRegistry.c)
 * Callees:
 *     PciGetRegistryValue @ 0x14007356C (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x140079230 (PciOpenKey.c)
 */

bool PciGeteDpcHotplugSetting()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF
  __int64 v2; // [rsp+48h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h]
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  Handle = 0LL;
  P = 0LL;
  LODWORD(v1) = 0;
  if ( (unsigned __int8)PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", (__int64)&v2)
    && (int)PciGetRegistryValue(L"eDpcHotplug", (__int64)&P, (__int64)&v1) >= 0
    && P
    && (_DWORD)v1 == 4 )
  {
    LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) = *(_DWORD *)P;
    ExFreePoolWithTag(P, 0x42696350u);
  }
  if ( Handle )
    ZwClose(Handle);
  return LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) != 0;
}
