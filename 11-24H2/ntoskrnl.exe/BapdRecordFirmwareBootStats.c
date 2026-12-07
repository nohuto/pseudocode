/*
 * XREFs of BapdRecordFirmwareBootStats
 * Callers:
 *     IoInitSystemPreDrivers
 *     PopBootLoaderTraceProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     BapdpWriteEventDataToRegistry
 *     BapdRegisterEtwProvider
 *     EtwUnregister
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExIsSoftBoot
 *     RtlInitUnicodeString
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

NTSTATUS BapdRecordFirmwareBootStats()
{
  REGHANDLE v0; // rdi
  __int64 v1; // rdx
  REGHANDLE v2; // rcx
  REGHANDLE RegHandle; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD Data[5]; // [rsp+48h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-58h] BYREF

  RegHandle = 0LL;
  DestinationString = 0LL;
  v0 = 0LL;
  memset(Data, 0, sizeof(Data));
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E09360, 0LL, 0LL);
  if ( !ExIsSoftBoot() )
  {
    if ( BapdRegisterEtwProvider(&BOOTENV_ETW_PROVIDER, 1, &RegHandle) >= 0 )
    {
      guard_dispatch_icall_no_overrides(34LL);
    }
    v0 = RegHandle;
  }
  RtlInitUnicodeString(&DestinationString, L"FwPOSTTime");
  BapdpWriteEventDataToRegistry(Data, v1, &DestinationString);
  if ( v0 )
  {
    EtwUnregister(v0);
  }
  v2 = qword_140E09380;
  qword_140E09380 = 0LL;
  dword_140E09360 = 0;
  return EtwUnregister(v2);
}
