/*
 * XREFs of CrmLogSrvActivityWindowClosedReasonUnsubscribeStop
 * Callers:
 *     CrmSrvActivityWindowClosedReasonUnsubscribe
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

int __fastcall CrmLogSrvActivityWindowClosedReasonUnsubscribeStop(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-59h] BYREF
  __int64 v8; // [rsp+38h] [rbp-51h] BYREF
  __int64 v9; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+50h] [rbp-39h] BYREF
  UUID *v11; // [rsp+70h] [rbp-19h]
  __int64 v12; // [rsp+78h] [rbp-11h]
  __int64 *v13; // [rsp+80h] [rbp-9h]
  __int64 v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+90h] [rbp+7h]
  int v16; // [rsp+98h] [rbp+Fh]
  int v17; // [rsp+9Ch] [rbp+13h]
  char *v18; // [rsp+A0h] [rbp+17h]
  __int64 v19; // [rsp+A8h] [rbp+1Fh]
  __int64 *v20; // [rsp+B0h] [rbp+27h]
  __int64 v21; // [rsp+B8h] [rbp+2Fh]
  __int64 *v22; // [rsp+C0h] [rbp+37h]
  __int64 v23; // [rsp+C8h] [rbp+3Fh]

  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 1) != 0 )
  {
    v4 = qword_1800E2300 & 1;
    if ( v4 == qword_1800E2300 )
    {
      HIDWORD(v7) = a2;
      v11 = &Uuid;
      LODWORD(v7) = *(_DWORD *)(a1 + 24);
      v13 = &v7;
      v15 = a1 + 72;
      v5 = *(unsigned __int8 *)(a1 + 73);
      v21 = 8LL;
      LODWORD(v8) = a4;
      v12 = 16LL;
      v16 = 4 * v5 + 8;
      v18 = (char *)&v7 + 4;
      v20 = &v9;
      v22 = &v8;
      v14 = 4LL;
      v17 = 0;
      v19 = 4LL;
      v23 = 4LL;
      LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                      (__int64)&dword_1800E22E8,
                      byte_1800CCB0D,
                      0LL,
                      0LL,
                      8u,
                      &v10,
                      v7,
                      v8,
                      a3);
    }
  }
  return v4;
}
