/*
 * XREFs of TraceLoggingStrSafeOverflow @ 0x18001E93C
 * Callers:
 *     HidpGetDeviceFlags @ 0x180002928 (HidpGetDeviceFlags.c)
 *     SetPnpFailureDescription @ 0x18003A5B0 (SetPnpFailureDescription.c)
 *     HidpAddDevice @ 0x18003A990 (HidpAddDevice.c)
 *     HidpQueryIdForClientPdo @ 0x18003DF58 (HidpQueryIdForClientPdo.c)
 *     MakeClientPDOName @ 0x180040938 (MakeClientPDOName.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000AF88 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x18001A274 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingStrSafeOverflow()
{
  const CHAR *v0; // r10
  int v1; // r9d
  int v2; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v4[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v5; // [rsp+70h] [rbp-28h]
  int v6; // [rsp+78h] [rbp-20h]
  int v7; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1800310E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
    {
      tlgCreate1Sz_char((__int64)v4, v0);
      v7 = 0;
      v5 = &v2;
      v2 = v1;
      v6 = 4;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002CC3B, 0LL, 0LL, 4u, &v3);
    }
  }
}
