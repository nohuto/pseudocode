/*
 * XREFs of TraceLoggingIoAllocateIrpFailed @ 0x18001E6F8
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1800146E4 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     ReadPolledDevice @ 0x18001E9F0 (ReadPolledDevice.c)
 *     HidpAddDevice @ 0x18003A990 (HidpAddDevice.c)
 *     HidpGetDeviceDescriptor @ 0x18003DA10 (HidpGetDeviceDescriptor.c)
 *     HidpFdoQueryDeviceCapabilities @ 0x18003E778 (HidpFdoQueryDeviceCapabilities.c)
 *     HidpInitializePingPongIrps @ 0x180040A48 (HidpInitializePingPongIrps.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18001A274 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingIoAllocateIrpFailed()
{
  int v0; // r9d
  int v1; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+38h] [rbp-40h] BYREF
  int *v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+60h] [rbp-18h]
  int v5; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1800310E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
    {
      v5 = 0;
      v3 = &v1;
      v1 = v0;
      v4 = 4;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002CAAF, 0LL, 0LL, 3u, &v2);
    }
  }
}
