/*
 * XREFs of CrmLogGlobalsPeriodicNotifier
 * Callers:
 *     CrmGlobalsPeriodicNotifier
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void CrmLogGlobalsPeriodicNotifier()
{
  __int64 v0; // r8
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // [rsp+30h] [rbp-19h] BYREF
  __int64 v4; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-9h] BYREF
  UUID *v6; // [rsp+60h] [rbp+17h]
  __int64 v7; // [rsp+68h] [rbp+1Fh]
  __int64 *v8; // [rsp+70h] [rbp+27h]
  __int64 v9; // [rsp+78h] [rbp+2Fh]
  __int64 *v10; // [rsp+80h] [rbp+37h]
  __int64 v11; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1800E22E8 > 5 && tlgKeywordOn((__int64)&dword_1800E22E8, 1LL) )
  {
    v7 = 16LL;
    v6 = &Uuid;
    v1 = *(_QWORD *)(*(_QWORD *)(v0 + 48) + 16LL);
    v8 = &v3;
    v2 = *(_QWORD *)(v0 + 56);
    v10 = &v4;
    v9 = 8LL;
    v11 = 8LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CCB84, 0LL, 0LL, 5u, &v5, v1, v2);
  }
}
