/*
 * XREFs of McTemplateK0ppppphnNR5q_EtwWriteTransfer @ 0x1400055F0
 * Callers:
 *     Etw_UrbComplete @ 0x140006380 (Etw_UrbComplete.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140006A60 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400244D0 (__security_check_cookie.c)
 */

__int64 McTemplateK0ppppphnNR5q_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-A9h] BYREF
  va_list v5; // [rsp+40h] [rbp-99h]
  __int64 v6; // [rsp+48h] [rbp-91h]
  va_list v7; // [rsp+50h] [rbp-89h]
  __int64 v8; // [rsp+58h] [rbp-81h]
  va_list v9; // [rsp+60h] [rbp-79h]
  __int64 v10; // [rsp+68h] [rbp-71h]
  va_list v11; // [rsp+70h] [rbp-69h]
  __int64 v12; // [rsp+78h] [rbp-61h]
  va_list v13; // [rsp+80h] [rbp-59h]
  __int64 v14; // [rsp+88h] [rbp-51h]
  va_list v15; // [rsp+90h] [rbp-49h]
  __int64 v16; // [rsp+98h] [rbp-41h]
  __int64 v17; // [rsp+A0h] [rbp-39h]
  __int64 v18; // [rsp+A8h] [rbp-31h]
  __int64 v19; // [rsp+B0h] [rbp-29h]
  unsigned int v20; // [rsp+B8h] [rbp-21h]
  int v21; // [rsp+BCh] [rbp-1Dh]
  va_list v22; // [rsp+C0h] [rbp-19h]
  __int64 v23; // [rsp+C8h] [rbp-11h]
  __int64 v24; // [rsp+108h] [rbp+2Fh] BYREF
  va_list va; // [rsp+108h] [rbp+2Fh]
  __int64 v26; // [rsp+110h] [rbp+37h] BYREF
  va_list va1; // [rsp+110h] [rbp+37h]
  __int64 v28; // [rsp+118h] [rbp+3Fh] BYREF
  va_list va2; // [rsp+118h] [rbp+3Fh]
  __int64 v30; // [rsp+120h] [rbp+47h] BYREF
  va_list va3; // [rsp+120h] [rbp+47h]
  __int64 v32; // [rsp+128h] [rbp+4Fh] BYREF
  va_list va4; // [rsp+128h] [rbp+4Fh]
  __int64 v34; // [rsp+130h] [rbp+57h] BYREF
  va_list va5; // [rsp+130h] [rbp+57h]
  __int64 v36; // [rsp+138h] [rbp+5Fh]
  __int64 v37; // [rsp+140h] [rbp+67h]
  __int64 v38; // [rsp+148h] [rbp+6Fh]
  __int64 v39; // [rsp+150h] [rbp+77h]
  va_list va6; // [rsp+158h] [rbp+7Fh] BYREF

  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v26 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v28 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v30 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v32 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v34 = va_arg(va6, _QWORD);
  v36 = va_arg(va6, _QWORD);
  v37 = va_arg(va6, _QWORD);
  v38 = va_arg(va6, _QWORD);
  v39 = va_arg(va6, _QWORD);
  v6 = 8LL;
  v21 = 0;
  va_copy(v5, va);
  v8 = 8LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  va_copy(v11, va3);
  va_copy(v13, va4);
  va_copy(v15, va5);
  v17 = v37;
  v19 = v39;
  v10 = 8LL;
  v12 = 8LL;
  v14 = 8LL;
  v16 = 2LL;
  va_copy(v22, va6);
  v18 = 140LL;
  v20 = 12 * (unsigned __int16)v34;
  v23 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(v20, a2, a3, 10LL, v4);
}
