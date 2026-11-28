/*
 * XREFs of McTemplateU0ppwwpiw_EtwWriteTransfer @ 0x140048A00
 * Callers:
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1400EEA54 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwpiw_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-A9h] BYREF
  va_list v4; // [rsp+40h] [rbp-99h]
  __int64 v5; // [rsp+48h] [rbp-91h]
  va_list v6; // [rsp+50h] [rbp-89h]
  __int64 v7; // [rsp+58h] [rbp-81h]
  _DWORD *v8; // [rsp+60h] [rbp-79h]
  __int64 v9; // [rsp+68h] [rbp-71h]
  __int64 v10; // [rsp+70h] [rbp-69h]
  _DWORD v11[2]; // [rsp+78h] [rbp-61h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp-59h]
  __int64 v13; // [rsp+88h] [rbp-51h]
  __int64 v14; // [rsp+90h] [rbp-49h]
  _DWORD v15[2]; // [rsp+98h] [rbp-41h] BYREF
  va_list v16; // [rsp+A0h] [rbp-39h]
  __int64 v17; // [rsp+A8h] [rbp-31h]
  va_list v18; // [rsp+B0h] [rbp-29h]
  __int64 v19; // [rsp+B8h] [rbp-21h]
  _DWORD *v20; // [rsp+C0h] [rbp-19h]
  __int64 v21; // [rsp+C8h] [rbp-11h]
  __int64 v22; // [rsp+D0h] [rbp-9h]
  _DWORD v23[2]; // [rsp+D8h] [rbp-1h] BYREF
  __int64 v24; // [rsp+110h] [rbp+37h] BYREF
  va_list va; // [rsp+110h] [rbp+37h]
  __int64 v26; // [rsp+118h] [rbp+3Fh] BYREF
  va_list va1; // [rsp+118h] [rbp+3Fh]
  __int64 v28; // [rsp+120h] [rbp+47h]
  __int64 v29; // [rsp+128h] [rbp+4Fh]
  __int64 v30; // [rsp+130h] [rbp+57h]
  __int64 v31; // [rsp+138h] [rbp+5Fh]
  __int64 v32; // [rsp+140h] [rbp+67h] BYREF
  va_list va2; // [rsp+140h] [rbp+67h]
  __int64 v34; // [rsp+148h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+148h] [rbp+6Fh]
  __int64 v36; // [rsp+150h] [rbp+77h]
  __int64 v37; // [rsp+158h] [rbp+7Fh]
  va_list va4; // [rsp+160h] [rbp+87h] BYREF

  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v26 = va_arg(va2, _QWORD);
  v28 = va_arg(va2, _QWORD);
  v29 = va_arg(va2, _QWORD);
  v30 = va_arg(va2, _QWORD);
  v31 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v32 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v34 = va_arg(va4, _QWORD);
  v36 = va_arg(va4, _QWORD);
  v37 = va_arg(va4, _QWORD);
  v5 = 8LL;
  v11[1] = 0;
  va_copy(v4, va);
  v15[1] = 0;
  va_copy(v6, va1);
  v23[1] = 0;
  v8 = v11;
  v10 = v29;
  v7 = 8LL;
  v11[0] = (unsigned __int16)(2 * v28);
  v12 = v15;
  v14 = v31;
  v9 = 2LL;
  v15[0] = (unsigned __int16)(2 * v30);
  va_copy(v16, va2);
  va_copy(v18, va3);
  v20 = v23;
  v22 = v37;
  v13 = 2LL;
  v23[0] = (unsigned __int16)(2 * v36);
  v17 = 8LL;
  v19 = 8LL;
  v21 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v3);
}
