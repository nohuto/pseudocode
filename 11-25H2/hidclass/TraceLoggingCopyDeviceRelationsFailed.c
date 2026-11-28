/*
 * XREFs of TraceLoggingCopyDeviceRelationsFailed @ 0x1800231E4
 * Callers:
 *     CopyDeviceRelations @ 0x180040158 (CopyDeviceRelations.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18001A274 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingCopyDeviceRelationsFailed()
{
  _EVENT_DATA_DESCRIPTOR v0; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1800310E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002CB4C, 0LL, 0LL, 2u, &v0);
  }
}
