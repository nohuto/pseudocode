/*
 * XREFs of McTemplateK0qsqm_EtwWriteTransfer
 * Callers:
 *     EtwTraceUiAuditWriteClipboard
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0qsqm_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        char a6,
        __int64 a7)
{
  const char *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-21h] BYREF
  int *v12; // [rsp+40h] [rbp-11h]
  __int64 v13; // [rsp+48h] [rbp-9h]
  const char *v14; // [rsp+50h] [rbp-1h]
  int v15; // [rsp+58h] [rbp+7h]
  int v16; // [rsp+5Ch] [rbp+Bh]
  char *v17; // [rsp+60h] [rbp+Fh]
  __int64 v18; // [rsp+68h] [rbp+17h]
  __int64 v19; // [rsp+70h] [rbp+1Fh]
  __int64 v20; // [rsp+78h] [rbp+27h]
  int v21; // [rsp+B8h] [rbp+67h] BYREF

  v21 = a4;
  v7 = a5;
  v12 = &v21;
  v13 = 4LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a5[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5;
  }
  v15 = v9;
  v16 = 0;
  v18 = 4LL;
  if ( !a5 )
  {
    v7 = "NULL";
  }
  v17 = &a6;
  v19 = a7;
  v14 = v7;
  v20 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           ClipboardControlGuid_Context,
           &ClipboardWriteEvent,
           &ClipboardControlGuid,
           5u,
           &v11);
}
