/*
 * XREFs of TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x18001EB94
 * Callers:
 *     HidRegisterMinidriver @ 0x1800389D0 (HidRegisterMinidriver.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18001A274 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingIoAllocateDriverObjectExtensionFailed()
{
  __int64 v0; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v1; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v2; // [rsp+58h] [rbp-20h]
  int v3; // [rsp+60h] [rbp-18h]
  int v4; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1800310E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
    {
      v4 = 0;
      v2 = &v0;
      v0 = 304LL;
      v3 = 8;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002C7E3, 0LL, 0LL, 3u, &v1);
    }
  }
}
