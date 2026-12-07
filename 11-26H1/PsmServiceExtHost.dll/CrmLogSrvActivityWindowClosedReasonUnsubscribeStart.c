/*
 * XREFs of CrmLogSrvActivityWindowClosedReasonUnsubscribeStart
 * Callers:
 *     CrmSrvActivityWindowClosedReasonUnsubscribe
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void CrmLogSrvActivityWindowClosedReasonUnsubscribeStart()
{
  __int64 v0; // rcx
  _EVENT_DATA_DESCRIPTOR v1; // [rsp+30h] [rbp-48h] BYREF
  UUID *v2; // [rsp+50h] [rbp-28h]
  __int64 v3; // [rsp+58h] [rbp-20h]

  if ( (unsigned int)dword_1800E22E8 > 5 && tlgKeywordOn((__int64)&dword_1800E22E8, 1LL) )
  {
    v3 = 16LL;
    v2 = &Uuid;
    tlgWriteTransfer_EventWriteTransfer(v0, byte_1800CCEC2, 0LL, 0LL, 3u, &v1);
  }
}
