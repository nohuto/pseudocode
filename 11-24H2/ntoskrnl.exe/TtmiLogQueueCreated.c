/*
 * XREFs of TtmiLogQueueCreated
 * Callers:
 *     TtmiCreateEventQueue
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PsGetSessionIdEx
 */

void __fastcall TtmiLogQueueCreated(__int64 a1)
{
  int SessionId; // eax
  int v3; // [rsp+30h] [rbp-68h] BYREF
  __int64 v4; // [rsp+38h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v5[2]; // [rsp+40h] [rbp-58h] BYREF
  int *v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_140FD98C8 > 5 && tlgKeywordOn((__int64)&dword_140FD98C8, 1LL) )
  {
    SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    v8 = 0;
    v11 = 0;
    v3 = SessionId;
    v7 = 4;
    v6 = &v3;
    v4 = a1;
    v9 = &v4;
    v10 = 8;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140FD98C8, (unsigned __int8 *)&word_140051F26, 0LL, 0LL, 4u, v5);
  }
}
