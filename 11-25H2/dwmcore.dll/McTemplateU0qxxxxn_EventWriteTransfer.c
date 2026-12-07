/*
 * XREFs of McTemplateU0qxxxxn_EventWriteTransfer
 * Callers:
 *     ?BeginCompositionFrame@CComposition@@IEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG McTemplateU0qxxxxn_EventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-51h] BYREF
  int *v5; // [rsp+40h] [rbp-41h]
  __int64 v6; // [rsp+48h] [rbp-39h]
  va_list v7; // [rsp+50h] [rbp-31h]
  __int64 v8; // [rsp+58h] [rbp-29h]
  va_list v9; // [rsp+60h] [rbp-21h]
  __int64 v10; // [rsp+68h] [rbp-19h]
  va_list v11; // [rsp+70h] [rbp-11h]
  __int64 v12; // [rsp+78h] [rbp-9h]
  va_list v13; // [rsp+80h] [rbp-1h]
  __int64 v14; // [rsp+88h] [rbp+7h]
  __int64 v15; // [rsp+90h] [rbp+Fh]
  __int64 v16; // [rsp+98h] [rbp+17h]
  int v17; // [rsp+D0h] [rbp+4Fh] BYREF
  __int64 v18; // [rsp+D8h] [rbp+57h] BYREF
  va_list va; // [rsp+D8h] [rbp+57h]
  __int64 v20; // [rsp+E0h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+E0h] [rbp+5Fh]
  __int64 v22; // [rsp+E8h] [rbp+67h] BYREF
  va_list va2; // [rsp+E8h] [rbp+67h]
  __int64 v24; // [rsp+F0h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+F0h] [rbp+6Fh]
  __int64 v26; // [rsp+F8h] [rbp+77h]
  __int64 v27; // [rsp+100h] [rbp+7Fh]
  va_list va4; // [rsp+108h] [rbp+87h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  v26 = va_arg(va4, _QWORD);
  v27 = va_arg(va4, _QWORD);
  v17 = a3;
  v6 = 4LL;
  v5 = &v17;
  v8 = 8LL;
  va_copy(v7, va);
  v10 = 8LL;
  va_copy(v9, va1);
  v12 = 8LL;
  va_copy(v11, va2);
  va_copy(v13, va3);
  v15 = v27;
  v14 = 8LL;
  v16 = 48LL;
  return McGenEventWrite_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &BeginFrame, a3, 7u, &v4);
}
