/*
 * XREFs of CrmLogSrvActivityWindowClosedReasonSubscribeStart
 * Callers:
 *     CrmSrvActivityWindowClosedReasonSubscribe
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

int CrmLogSrvActivityWindowClosedReasonSubscribeStart()
{
  __int64 v0; // rax
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-48h] BYREF
  UUID *v3; // [rsp+50h] [rbp-28h]
  __int64 v4; // [rsp+58h] [rbp-20h]

  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 1) != 0 )
  {
    v0 = qword_1800E2300 & 1;
    if ( v0 == qword_1800E2300 )
    {
      v4 = 16LL;
      v3 = &Uuid;
      LODWORD(v0) = tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CCACC, 0LL, 0LL, 3u, &v2);
    }
  }
  return v0;
}
