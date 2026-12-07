/*
 * XREFs of McTemplateK0xqnqNR3_EtwWriteTransfer
 * Callers:
 *     EtwTraceDWMGetDirtyRegion
 *     EtwTraceLifetimeAccum
 *     EtwTraceMoveRegion
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0xqnqNR3_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-49h] BYREF
  va_list v5; // [rsp+40h] [rbp-39h]
  __int64 v6; // [rsp+48h] [rbp-31h]
  va_list v7; // [rsp+50h] [rbp-29h]
  __int64 v8; // [rsp+58h] [rbp-21h]
  __int64 v9; // [rsp+60h] [rbp-19h]
  __int64 v10; // [rsp+68h] [rbp-11h]
  va_list v11; // [rsp+70h] [rbp-9h]
  __int64 v12; // [rsp+78h] [rbp-1h]
  __int64 v13; // [rsp+80h] [rbp+7h]
  int v14; // [rsp+88h] [rbp+Fh]
  int v15; // [rsp+8Ch] [rbp+13h]
  __int64 v16; // [rsp+C8h] [rbp+4Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+4Fh]
  __int64 v18; // [rsp+D0h] [rbp+57h] BYREF
  va_list va1; // [rsp+D0h] [rbp+57h]
  __int64 v20; // [rsp+D8h] [rbp+5Fh]
  __int64 v21; // [rsp+E0h] [rbp+67h]
  __int64 v22; // [rsp+E8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+E8h] [rbp+6Fh]
  __int64 v24; // [rsp+F0h] [rbp+77h]
  __int64 v25; // [rsp+F8h] [rbp+7Fh]
  va_list va3; // [rsp+100h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  v20 = va_arg(va2, _QWORD);
  v21 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  v24 = va_arg(va3, _QWORD);
  v25 = va_arg(va3, _QWORD);
  v6 = 8LL;
  v15 = 0;
  va_copy(v5, va);
  v8 = 4LL;
  va_copy(v7, va1);
  v9 = v21;
  va_copy(v11, va2);
  v13 = v25;
  v14 = 16 * v22;
  v10 = 16LL;
  v12 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(W32kControlGuid_Context, a2, &W32kControlGuid, 6u, &v4);
}
