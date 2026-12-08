/*
 * XREFs of TtmiLogCleanupCurrentSessionStart
 * Callers:
 *     TtmCleanupCurrentSession
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PsGetSessionIdEx
 */

void TtmiLogCleanupCurrentSessionStart()
{
  int SessionId; // eax
  int v1; // [rsp+30h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v2[2]; // [rsp+38h] [rbp-40h] BYREF
  int *v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+60h] [rbp-18h]
  int v5; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_140FD98C8 > 5 && tlgKeywordOn((__int64)&dword_140FD98C8, 1LL) )
  {
    SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    v5 = 0;
    v1 = SessionId;
    v4 = 4;
    v3 = &v1;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140FD98C8, (unsigned __int8 *)byte_1400513DB, 0LL, 0LL, 3u, v2);
  }
}
