/*
 * XREFs of McTemplateK0qsqmqmq_EtwWriteTransfer
 * Callers:
 *     EtwTraceUiAuditReadClipboard
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0qsqmqmq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        char a6,
        __int64 a7,
        char a8,
        __int64 a9,
        char a10)
{
  const char *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-69h] BYREF
  int *v15; // [rsp+40h] [rbp-59h]
  __int64 v16; // [rsp+48h] [rbp-51h]
  const char *v17; // [rsp+50h] [rbp-49h]
  int v18; // [rsp+58h] [rbp-41h]
  int v19; // [rsp+5Ch] [rbp-3Dh]
  char *v20; // [rsp+60h] [rbp-39h]
  __int64 v21; // [rsp+68h] [rbp-31h]
  __int64 v22; // [rsp+70h] [rbp-29h]
  __int64 v23; // [rsp+78h] [rbp-21h]
  char *v24; // [rsp+80h] [rbp-19h]
  __int64 v25; // [rsp+88h] [rbp-11h]
  __int64 v26; // [rsp+90h] [rbp-9h]
  __int64 v27; // [rsp+98h] [rbp-1h]
  char *v28; // [rsp+A0h] [rbp+7h]
  __int64 v29; // [rsp+A8h] [rbp+Fh]
  int v30; // [rsp+E8h] [rbp+4Fh] BYREF

  v30 = a4;
  v10 = a5;
  v15 = &v30;
  v16 = 4LL;
  if ( a5 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a5[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5;
  }
  v18 = v12;
  v19 = 0;
  v21 = 4LL;
  if ( !a5 )
  {
    v10 = "NULL";
  }
  v23 = 8LL;
  v17 = v10;
  v20 = &a6;
  v22 = a7;
  v25 = 4LL;
  v24 = &a8;
  v26 = a9;
  v28 = &a10;
  v27 = 8LL;
  v29 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           ClipboardControlGuid_Context,
           &ClipboardReadEvent,
           &ClipboardControlGuid,
           8u,
           &v14);
}
