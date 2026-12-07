/*
 * XREFs of CrmLogActivityStop
 * Callers:
 *     CrmActivityCleanup
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CrmLogActivityStop(__int64 a1)
{
  int v1; // r9d
  unsigned __int8 *v2; // rdx
  __int64 v3; // r8
  ULONG v4; // [rsp+20h] [rbp-69h]
  __int64 v5; // [rsp+30h] [rbp-59h] BYREF
  __int64 v6; // [rsp+38h] [rbp-51h] BYREF
  __int64 v7; // [rsp+40h] [rbp-49h] BYREF
  __int64 v8; // [rsp+48h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-39h] BYREF
  UUID *v10; // [rsp+70h] [rbp-19h]
  __int64 v11; // [rsp+78h] [rbp-11h]
  __int64 *v12; // [rsp+80h] [rbp-9h]
  __int64 v13; // [rsp+88h] [rbp-1h]
  __int64 *v14; // [rsp+90h] [rbp+7h]
  __int64 v15; // [rsp+98h] [rbp+Fh]
  char *v16; // [rsp+A0h] [rbp+17h]
  __int64 v17; // [rsp+A8h] [rbp+1Fh]
  __int64 *v18; // [rsp+B0h] [rbp+27h]
  __int64 v19; // [rsp+B8h] [rbp+2Fh]
  __int64 *v20; // [rsp+C0h] [rbp+37h]
  __int64 v21; // [rsp+C8h] [rbp+3Fh]

  v1 = *(_DWORD *)(a1 + 160);
  if ( v1 )
  {
    if ( (unsigned int)dword_1800E82E8 > 5 && tlgKeywordOn((__int64)&dword_1800E82E8, 0x400000000004LL) )
    {
      v15 = 4LL;
      v13 = 8LL;
      v10 = &Uuid;
      v2 = (unsigned __int8 *)&unk_1800D244D;
      v8 = *(_QWORD *)(v3 + 56);
      v12 = &v8;
      LODWORD(v5) = *(_DWORD *)(v3 + 68);
      v14 = &v5;
      v16 = (char *)&v5 + 4;
      LODWORD(v6) = *(_DWORD *)(v3 + 72);
      v18 = &v6;
      v20 = &v7;
      v4 = 8;
      v17 = 4LL;
      v19 = 4LL;
      v7 = 0x2000000LL;
      v21 = 8LL;
      goto LABEL_7;
    }
  }
  else if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 4) != 0 && (qword_1800E8300 & 4) == qword_1800E8300 )
  {
    v15 = 4LL;
    v10 = &Uuid;
    v7 = *(_QWORD *)(a1 + 56);
    v12 = &v7;
    LODWORD(v6) = *(_DWORD *)(a1 + 68);
    v14 = &v6;
    v16 = (char *)&v5 + 4;
    LODWORD(v5) = *(_DWORD *)(a1 + 72);
    v18 = &v5;
    v17 = 4LL;
    v19 = 4LL;
    v2 = (unsigned __int8 *)&unk_1800D2389;
    v4 = 7;
    v13 = 8LL;
LABEL_7:
    HIDWORD(v5) = v1;
    v11 = 16LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82E8, v2, 0LL, 0LL, v4, &v9, v5, v6, v7, v8);
  }
}
