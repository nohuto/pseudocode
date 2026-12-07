/*
 * XREFs of CrmLogRegistrationNotify
 * Callers:
 *     CrmRegistrationNotify
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CrmLogRegistrationNotify(__int64 a1, __int64 a2, int a3, char a4, int a5)
{
  int v5; // r10d
  unsigned __int8 *v7; // rdx
  int v8; // r8d
  char v9; // r9
  __int64 v10; // r11
  ULONG v11; // [rsp+20h] [rbp-81h]
  __int64 v12; // [rsp+30h] [rbp-71h] BYREF
  __int64 v13; // [rsp+38h] [rbp-69h] BYREF
  __int64 v14; // [rsp+40h] [rbp-61h] BYREF
  __int64 v15; // [rsp+48h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+50h] [rbp-51h] BYREF
  UUID *v17; // [rsp+70h] [rbp-31h]
  __int64 v18; // [rsp+78h] [rbp-29h]
  __int64 *v19; // [rsp+80h] [rbp-21h]
  __int64 v20; // [rsp+88h] [rbp-19h]
  __int64 *v21; // [rsp+90h] [rbp-11h]
  __int64 v22; // [rsp+98h] [rbp-9h]
  char *v23; // [rsp+A0h] [rbp-1h]
  __int64 v24; // [rsp+A8h] [rbp+7h]
  char *v25; // [rsp+B0h] [rbp+Fh]
  __int64 v26; // [rsp+B8h] [rbp+17h]
  char *v27; // [rsp+C0h] [rbp+1Fh]
  __int64 v28; // [rsp+C8h] [rbp+27h]
  __int64 *v29; // [rsp+D0h] [rbp+2Fh]
  __int64 v30; // [rsp+D8h] [rbp+37h]

  v5 = a5;
  if ( a5 < 0 )
  {
    if ( (unsigned int)dword_1800E82E8 > 5 && tlgKeywordOn((__int64)&dword_1800E82E8, 0x400000000002LL) )
    {
      v20 = 8LL;
      v17 = &Uuid;
      v15 = *(_QWORD *)(a1 + 16);
      v19 = &v15;
      LOBYTE(v12) = v8 != 0;
      v13 = *(_QWORD *)(v10 + 56);
      v21 = &v13;
      v23 = (char *)&v12;
      v27 = (char *)&v12 + 4;
      v29 = &v14;
      v25 = (char *)&v12 + 1;
      v7 = (unsigned __int8 *)&unk_1800D2A81;
      v11 = 9;
      v22 = 8LL;
      BYTE1(v12) = v9;
      v14 = 0x2000000LL;
      v30 = 8LL;
      goto LABEL_7;
    }
  }
  else if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 2) != 0 && (qword_1800E8300 & 2) == qword_1800E8300 )
  {
    LOBYTE(v12) = a4;
    v17 = &Uuid;
    v14 = *(_QWORD *)(a1 + 16);
    BYTE1(v12) = a3 != 0;
    v20 = 8LL;
    v19 = &v14;
    v13 = *(_QWORD *)(a2 + 56);
    v21 = &v13;
    v23 = (char *)&v12 + 1;
    v27 = (char *)&v12 + 4;
    v25 = (char *)&v12;
    v7 = (unsigned __int8 *)&unk_1800D2A06;
    v11 = 8;
    v22 = 8LL;
LABEL_7:
    v18 = 16LL;
    v24 = 1LL;
    v26 = 1LL;
    HIDWORD(v12) = v5;
    v28 = 4LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82E8, v7, 0LL, 0LL, v11, &v16, v12, v13, v14, v15);
  }
}
