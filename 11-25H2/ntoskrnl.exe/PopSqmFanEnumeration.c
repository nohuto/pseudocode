/*
 * XREFs of PopSqmFanEnumeration
 * Callers:
 *     PopFanAdd
 *     PopFanReportBootStartDevices
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void PopSqmFanEnumeration()
{
  struct _EVENT_DATA_DESCRIPTOR v0; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, (unsigned __int8 *)&dword_14005134C, 0LL, 0LL, 2u, &v0);
  }
}
