/*
 * XREFs of McTemplateK0pqqqQR3XR3XR3XR3q_EtwWriteTransfer
 * Callers:
 *     ?VidSchiCancelQueuedFlips@@YAJPEAU_VIDSCH_GLOBAL@@II_KPEA_KI@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pqqqQR3XR3XR3XR3q_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v4; // [rsp+30h] [rbp-A9h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-99h] BYREF
  va_list v6; // [rsp+50h] [rbp-89h]
  __int64 v7; // [rsp+58h] [rbp-81h]
  va_list v8; // [rsp+60h] [rbp-79h]
  __int64 v9; // [rsp+68h] [rbp-71h]
  va_list v10; // [rsp+70h] [rbp-69h]
  __int64 v11; // [rsp+78h] [rbp-61h]
  int *v12; // [rsp+80h] [rbp-59h]
  __int64 v13; // [rsp+88h] [rbp-51h]
  __int64 v14; // [rsp+90h] [rbp-49h]
  __int64 v15; // [rsp+98h] [rbp-41h]
  __int64 v16; // [rsp+A0h] [rbp-39h]
  __int64 v17; // [rsp+A8h] [rbp-31h]
  __int64 v18; // [rsp+B0h] [rbp-29h]
  __int64 v19; // [rsp+B8h] [rbp-21h]
  __int64 v20; // [rsp+C0h] [rbp-19h]
  __int64 v21; // [rsp+C8h] [rbp-11h]
  va_list v22; // [rsp+D0h] [rbp-9h]
  __int64 v23; // [rsp+D8h] [rbp-1h]
  __int64 v24; // [rsp+118h] [rbp+3Fh] BYREF
  va_list va; // [rsp+118h] [rbp+3Fh]
  __int64 v26; // [rsp+120h] [rbp+47h] BYREF
  va_list va1; // [rsp+120h] [rbp+47h]
  __int64 v28; // [rsp+128h] [rbp+4Fh] BYREF
  va_list va2; // [rsp+128h] [rbp+4Fh]
  __int64 v30; // [rsp+130h] [rbp+57h]
  __int64 v31; // [rsp+138h] [rbp+5Fh]
  __int64 v32; // [rsp+140h] [rbp+67h]
  __int64 v33; // [rsp+148h] [rbp+6Fh]
  __int64 v34; // [rsp+150h] [rbp+77h]
  va_list va3; // [rsp+158h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v26 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v28 = va_arg(va3, _QWORD);
  v30 = va_arg(va3, _QWORD);
  v31 = va_arg(va3, _QWORD);
  v32 = va_arg(va3, _QWORD);
  v33 = va_arg(va3, _QWORD);
  v34 = va_arg(va3, _QWORD);
  v4 = 1;
  va_copy(v6, va);
  v7 = 8LL;
  va_copy(v8, va1);
  v9 = 4LL;
  va_copy(v10, va2);
  v11 = 4LL;
  v12 = &v4;
  v14 = v31;
  v16 = v32;
  v18 = v33;
  v20 = v34;
  va_copy(v22, va3);
  v13 = 4LL;
  v15 = 4LL;
  v17 = 8LL;
  v19 = 8LL;
  v21 = 8LL;
  v23 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&DxgkControlGuid_Context, &EventCancelHwQueuedFlips, a3, 0xAu, &v5);
}
