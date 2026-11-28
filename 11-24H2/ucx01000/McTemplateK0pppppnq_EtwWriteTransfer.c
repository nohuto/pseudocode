/*
 * XREFs of McTemplateK0pppppnq_EtwWriteTransfer @ 0x140006660
 * Callers:
 *     Etw_UrbComplete @ 0x140006380 (Etw_UrbComplete.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140006A60 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400244D0 (__security_check_cookie.c)
 */

__int64 McTemplateK0pppppnq_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-71h] BYREF
  va_list v5; // [rsp+40h] [rbp-61h]
  __int64 v6; // [rsp+48h] [rbp-59h]
  va_list v7; // [rsp+50h] [rbp-51h]
  __int64 v8; // [rsp+58h] [rbp-49h]
  va_list v9; // [rsp+60h] [rbp-41h]
  __int64 v10; // [rsp+68h] [rbp-39h]
  va_list v11; // [rsp+70h] [rbp-31h]
  __int64 v12; // [rsp+78h] [rbp-29h]
  va_list v13; // [rsp+80h] [rbp-21h]
  __int64 v14; // [rsp+88h] [rbp-19h]
  __int64 v15; // [rsp+90h] [rbp-11h]
  int v16; // [rsp+98h] [rbp-9h]
  int v17; // [rsp+9Ch] [rbp-5h]
  va_list v18; // [rsp+A0h] [rbp-1h]
  __int64 v19; // [rsp+A8h] [rbp+7h]
  __int64 v20; // [rsp+E8h] [rbp+47h] BYREF
  va_list va; // [rsp+E8h] [rbp+47h]
  __int64 v22; // [rsp+F0h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+F0h] [rbp+4Fh]
  __int64 v24; // [rsp+F8h] [rbp+57h] BYREF
  va_list va2; // [rsp+F8h] [rbp+57h]
  __int64 v26; // [rsp+100h] [rbp+5Fh] BYREF
  va_list va3; // [rsp+100h] [rbp+5Fh]
  __int64 v28; // [rsp+108h] [rbp+67h] BYREF
  va_list va4; // [rsp+108h] [rbp+67h]
  __int64 v30; // [rsp+110h] [rbp+6Fh]
  __int64 v31; // [rsp+118h] [rbp+77h]
  va_list va5; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v26 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v28 = va_arg(va5, _QWORD);
  v30 = va_arg(va5, _QWORD);
  v31 = va_arg(va5, _QWORD);
  v6 = 8LL;
  v8 = 8LL;
  va_copy(v5, va);
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 8LL;
  va_copy(v11, va3);
  va_copy(v13, va4);
  v15 = v31;
  v16 = v30;
  va_copy(v18, va5);
  v12 = 8LL;
  v14 = 8LL;
  v17 = 0;
  v19 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(0LL, a2, a3, 8LL, v4);
}
