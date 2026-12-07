/*
 * XREFs of MiStoreLogWriteIssueFailure
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall MiStoreLogWriteIssueFailure(int a1, __int64 *a2, __int64 a3, int a4)
{
  int v5; // [rsp+20h] [rbp-69h]
  int v6; // [rsp+28h] [rbp-61h]
  int v7; // [rsp+40h] [rbp-49h] BYREF
  int v8; // [rsp+44h] [rbp-45h] BYREF
  int v9; // [rsp+48h] [rbp-41h] BYREF
  __int64 v10; // [rsp+50h] [rbp-39h] BYREF
  __int64 v11; // [rsp+58h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v12; // [rsp+60h] [rbp-29h] BYREF
  int *v13; // [rsp+80h] [rbp-9h]
  int v14; // [rsp+88h] [rbp-1h]
  int v15; // [rsp+8Ch] [rbp+3h]
  __int64 *v16; // [rsp+90h] [rbp+7h]
  int v17; // [rsp+98h] [rbp+Fh]
  int v18; // [rsp+9Ch] [rbp+13h]
  __int64 *v19; // [rsp+A0h] [rbp+17h]
  int v20; // [rsp+A8h] [rbp+1Fh]
  int v21; // [rsp+ACh] [rbp+23h]
  int *v22; // [rsp+B0h] [rbp+27h]
  int v23; // [rsp+B8h] [rbp+2Fh]
  int v24; // [rsp+BCh] [rbp+33h]
  int *v25; // [rsp+C0h] [rbp+37h]
  int v26; // [rsp+C8h] [rbp+3Fh]
  int v27; // [rsp+CCh] [rbp+43h]

  if ( *(_QWORD *)&qword_140E37698
    && **(_DWORD **)&qword_140E37698 > 5u
    && (*(_BYTE *)(*(_QWORD *)&qword_140E37698 + 16LL) & 2) != 0
    && (*(_QWORD *)(*(_QWORD *)&qword_140E37698 + 24LL) & 2LL) == *(_QWORD *)(*(_QWORD *)&qword_140E37698 + 24LL) )
  {
    v15 = 0;
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v13 = &v7;
    v10 = *a2;
    v16 = &v10;
    v11 = a2[1];
    v19 = &v11;
    v22 = &v8;
    v7 = a1;
    v25 = &v9;
    v9 = a4;
    v17 = 8;
    v20 = 8;
    v14 = 4;
    v8 = a3;
    v23 = 4;
    v26 = 4;
    tlgWriteEx_EtwWriteEx(*(__int64 *)&qword_140E37698, (unsigned __int8 *)&byte_140059FE5, a3, 1u, v5, v6, 7u, &v12);
  }
}
