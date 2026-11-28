/*
 * XREFs of PciOpenKey @ 0x140079230
 * Callers:
 *     PciGeteDpcHotplugSetting @ 0x14002C000 (PciGeteDpcHotplugSetting.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x14004F8B0 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1400688BC (VmProxyWriteDevicePathsToRegistry.c)
 *     PciGetMessageRangeElements @ 0x14008146C (PciGetMessageRangeElements.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x140081E7C (VmProxyReadDevicePathsFromRegistry.c)
 *     PciInitConsoleLock @ 0x140088354 (PciInitConsoleLock.c)
 *     DriverEntry @ 0x140088A6C (DriverEntry.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x140089638 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     PciBuildHackTable @ 0x140089E08 (PciBuildHackTable.c)
 *     PciInitializeBusIdleTimeout @ 0x14008A3E0 (PciInitializeBusIdleTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciOpenKey(PCWSTR SourceString, void *a2, ACCESS_MASK a3, HANDLE *a4, NTSTATUS *a5)
{
  NTSTATUS v8; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(a4, a3, &ObjectAttributes);
  if ( a5 )
    *a5 = v8;
  return v8 >= 0;
}
