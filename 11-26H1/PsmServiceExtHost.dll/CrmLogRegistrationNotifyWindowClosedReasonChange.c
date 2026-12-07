/*
 * XREFs of CrmLogRegistrationNotifyWindowClosedReasonChange
 * Callers:
 *     CrmRegistrationNotifyWindowClosedReasonChange
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CrmLogRegistrationNotifyWindowClosedReasonChange(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int a4)
{
  int v4; // eax
  unsigned int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-69h] BYREF
  __int64 v7; // [rsp+38h] [rbp-61h] BYREF
  __int64 v8; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-49h] BYREF
  UUID *v10; // [rsp+70h] [rbp-29h]
  __int64 v11; // [rsp+78h] [rbp-21h]
  __int64 *v12; // [rsp+80h] [rbp-19h]
  __int64 v13; // [rsp+88h] [rbp-11h]
  __int64 v14; // [rsp+90h] [rbp-9h]
  int v15; // [rsp+98h] [rbp-1h]
  int v16; // [rsp+9Ch] [rbp+3h]
  char *v17; // [rsp+A0h] [rbp+7h]
  __int64 v18; // [rsp+A8h] [rbp+Fh]
  __int64 *v19; // [rsp+B0h] [rbp+17h]
  __int64 v20; // [rsp+B8h] [rbp+1Fh]
  __int64 *v21; // [rsp+C0h] [rbp+27h]
  __int64 v22; // [rsp+C8h] [rbp+2Fh]
  char *v23; // [rsp+D0h] [rbp+37h]
  __int64 v24; // [rsp+D8h] [rbp+3Fh]

  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 2) != 0 && (qword_1800E2300 & 2) == qword_1800E2300 )
  {
    v11 = 16LL;
    v10 = &Uuid;
    LODWORD(v6) = *(_DWORD *)(a1 + 24);
    v12 = &v6;
    v14 = a1 + 72;
    v4 = *(unsigned __int8 *)(a1 + 73);
    v13 = 4LL;
    v16 = 0;
    v18 = 4LL;
    v20 = 8LL;
    v15 = 4 * v4 + 8;
    HIDWORD(v6) = *(_DWORD *)(a2 + 64);
    v17 = (char *)&v6 + 4;
    v8 = *(_QWORD *)(a2 + 56);
    v19 = &v8;
    if ( a3 )
    {
      v5 = *a3;
    }
    else
    {
      v5 = 0;
    }
    v21 = &v7;
    v22 = 4LL;
    v23 = (char *)&v7 + 4;
    v24 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800E22E8,
      byte_1800CD68B,
      0LL,
      0LL,
      9u,
      &v9,
      v6,
      __PAIR64__(a4, v5),
      v8);
  }
}
