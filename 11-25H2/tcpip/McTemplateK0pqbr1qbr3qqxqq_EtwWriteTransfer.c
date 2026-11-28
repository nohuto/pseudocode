/*
 * XREFs of McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer @ 0x14010DB94
 * Callers:
 *     TcpConnectionRundown @ 0x14010D208 (TcpConnectionRundown.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-B1h] BYREF
  va_list v5; // [rsp+40h] [rbp-A1h]
  __int64 v6; // [rsp+48h] [rbp-99h]
  va_list v7; // [rsp+50h] [rbp-91h]
  __int64 v8; // [rsp+58h] [rbp-89h]
  __int64 v9; // [rsp+60h] [rbp-81h]
  int v10; // [rsp+68h] [rbp-79h]
  int v11; // [rsp+6Ch] [rbp-75h]
  va_list v12; // [rsp+70h] [rbp-71h]
  __int64 v13; // [rsp+78h] [rbp-69h]
  __int64 v14; // [rsp+80h] [rbp-61h]
  int v15; // [rsp+88h] [rbp-59h]
  int v16; // [rsp+8Ch] [rbp-55h]
  va_list v17; // [rsp+90h] [rbp-51h]
  __int64 v18; // [rsp+98h] [rbp-49h]
  va_list v19; // [rsp+A0h] [rbp-41h]
  __int64 v20; // [rsp+A8h] [rbp-39h]
  va_list v21; // [rsp+B0h] [rbp-31h]
  __int64 v22; // [rsp+B8h] [rbp-29h]
  va_list v23; // [rsp+C0h] [rbp-21h]
  __int64 v24; // [rsp+C8h] [rbp-19h]
  va_list v25; // [rsp+D0h] [rbp-11h]
  __int64 v26; // [rsp+D8h] [rbp-9h]
  __int64 v27; // [rsp+118h] [rbp+37h] BYREF
  va_list va; // [rsp+118h] [rbp+37h]
  __int64 v29; // [rsp+120h] [rbp+3Fh] BYREF
  va_list va1; // [rsp+120h] [rbp+3Fh]
  __int64 v31; // [rsp+128h] [rbp+47h]
  __int64 v32; // [rsp+130h] [rbp+4Fh] BYREF
  va_list va2; // [rsp+130h] [rbp+4Fh]
  __int64 v34; // [rsp+138h] [rbp+57h]
  __int64 v35; // [rsp+140h] [rbp+5Fh] BYREF
  va_list va3; // [rsp+140h] [rbp+5Fh]
  __int64 v37; // [rsp+148h] [rbp+67h] BYREF
  va_list va4; // [rsp+148h] [rbp+67h]
  __int64 v39; // [rsp+150h] [rbp+6Fh] BYREF
  va_list va5; // [rsp+150h] [rbp+6Fh]
  __int64 v41; // [rsp+158h] [rbp+77h] BYREF
  va_list va6; // [rsp+158h] [rbp+77h]
  va_list va7; // [rsp+160h] [rbp+7Fh] BYREF

  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v27 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v29 = va_arg(va2, _QWORD);
  v31 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v32 = va_arg(va3, _QWORD);
  v34 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v35 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v37 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v39 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v41 = va_arg(va7, _QWORD);
  v6 = 8LL;
  v8 = 4LL;
  va_copy(v5, va);
  v11 = 0;
  va_copy(v7, va1);
  v9 = v31;
  v10 = v29;
  va_copy(v12, va2);
  v14 = v34;
  v15 = v32;
  va_copy(v17, va3);
  va_copy(v19, va4);
  va_copy(v21, va5);
  va_copy(v23, va6);
  va_copy(v25, va7);
  v13 = 4LL;
  v16 = 0;
  v18 = 4LL;
  v20 = 4LL;
  v22 = 8LL;
  v24 = 4LL;
  v26 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_CONNECTION_RUNDOWN_V3, a3, 0xBu, (PEVENT_DATA_DESCRIPTOR)v4);
}
