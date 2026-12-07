/*
 * XREFs of WfpAleBfeWatchDogCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void WfpAleBfeWatchDogCallback()
{
  _EVENT_DATA_DESCRIPTOR v0; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_140229510 > 2 && tlgKeywordOn((__int64)&dword_140229510, 0x400000000000LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229510, byte_1401F9597, 0LL, 0LL, 2u, &v0);
  }
}
