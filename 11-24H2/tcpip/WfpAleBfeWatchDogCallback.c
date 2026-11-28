/*
 * XREFs of WfpAleBfeWatchDogCallback @ 0x14016BC00
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400F30E0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void WfpAleBfeWatchDogCallback()
{
  _BYTE v0[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_140229510 > 2 && tlgKeywordOn((__int64)&dword_140229510, 0x400000000000LL) )
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140229510,
      byte_1401F9597,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v0);
}
