/*
 * XREFs of McTemplateU0pdppid_EtwWriteTransfer @ 0x140056134
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x14003B754 (NtfsPostVcbIsCorrupt.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0pdppid_EtwWriteTransfer(_DWORD a1, _DWORD a2, __int64 a3, int a4, char a5, char a6, ...)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-49h] BYREF
  __int64 *v8; // [rsp+40h] [rbp-39h]
  __int64 v9; // [rsp+48h] [rbp-31h]
  int *v10; // [rsp+50h] [rbp-29h]
  __int64 v11; // [rsp+58h] [rbp-21h]
  char *v12; // [rsp+60h] [rbp-19h]
  __int64 v13; // [rsp+68h] [rbp-11h]
  char *v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  va_list v16; // [rsp+80h] [rbp+7h]
  __int64 v17; // [rsp+88h] [rbp+Fh]
  va_list v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]
  __int64 v20; // [rsp+D0h] [rbp+57h] BYREF
  int v21; // [rsp+D8h] [rbp+5Fh] BYREF
  __int64 v22; // [rsp+F0h] [rbp+77h] BYREF
  va_list va; // [rsp+F0h] [rbp+77h]
  va_list va1; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v22 = va_arg(va1, _QWORD);
  v21 = a4;
  v20 = a3;
  v9 = 8LL;
  v8 = &v20;
  v11 = 4LL;
  v10 = &v21;
  v13 = 8LL;
  v12 = &a5;
  v15 = 8LL;
  v14 = &a6;
  v17 = 8LL;
  va_copy(v16, va);
  va_copy(v18, va1);
  v19 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &verfysup_c5567, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v7);
}
