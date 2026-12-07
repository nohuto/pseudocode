/*
 * XREFs of ?MonitorAreSpecializedDisplaysSupported@@YAHXZ
 * Callers:
 *     ?AccessCheckTargetPolicy@DXGDISPLAYMANAGEROBJECT@@SAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 *     ?GetPseudoSpecializedState@MonitorUsageState@DxgMonitor@@QEBAXPEA_N00@Z
 * Callees:
 *     <none>
 */

__int64 MonitorAreSpecializedDisplaysSupported(void)
{
  unsigned int v0; // ebx
  int v1; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+10h] BYREF
  ULONG Type; // [rsp+58h] [rbp+18h] BYREF
  int Data; // [rsp+60h] [rbp+20h] BYREF

  ResultDataSize = 4;
  v0 = 0;
  Type = 4;
  Data = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Display-Specialized-Displays-Enabled");
  if ( ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) < 0
    || ResultDataSize != 4
    || (v1 = Data, Type != 4) )
  {
    v1 = 0;
  }
  LOBYTE(v0) = v1 != 0;
  return v0;
}
