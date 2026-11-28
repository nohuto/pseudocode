/*
 * XREFs of McTemplateU0spjpj_EtwWriteTransfer @ 0x1400534DC
 * Callers:
 *     TxfTryAbortTransaction @ 0x140106440 (TxfTryAbortTransaction.c)
 *     TxfAdvanceBaseLsn @ 0x140112018 (TxfAdvanceBaseLsn.c)
 *     TxfKtmNotification @ 0x1401E8B30 (TxfKtmNotification.c)
 *     TxfTransMgrAbort @ 0x14026216C (TxfTransMgrAbort.c)
 *     TxfProcessDeferredAbortQueue @ 0x140282E18 (TxfProcessDeferredAbortQueue.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spjpj_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const char *a3, ...)
{
  __int64 v3; // rax
  int v4; // eax
  _BYTE v6[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v7; // [rsp+40h] [rbp-21h]
  int v8; // [rsp+48h] [rbp-19h]
  int v9; // [rsp+4Ch] [rbp-15h]
  va_list v10; // [rsp+50h] [rbp-11h]
  __int64 v11; // [rsp+58h] [rbp-9h]
  __int64 v12; // [rsp+60h] [rbp-1h]
  __int64 v13; // [rsp+68h] [rbp+7h]
  va_list v14; // [rsp+70h] [rbp+Fh]
  __int64 v15; // [rsp+78h] [rbp+17h]
  __int64 v16; // [rsp+80h] [rbp+1Fh]
  __int64 v17; // [rsp+88h] [rbp+27h]
  __int64 v18; // [rsp+C8h] [rbp+67h] BYREF
  va_list va; // [rsp+C8h] [rbp+67h]
  __int64 v20; // [rsp+D0h] [rbp+6Fh]
  __int64 v21; // [rsp+D8h] [rbp+77h] BYREF
  va_list va1; // [rsp+D8h] [rbp+77h]
  __int64 v23; // [rsp+E0h] [rbp+7Fh]
  va_list va2; // [rsp+E8h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  v23 = va_arg(va2, _QWORD);
  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = v3 + 1;
  }
  else
  {
    v4 = 5;
  }
  v8 = v4;
  v9 = 0;
  v11 = 8LL;
  va_copy(v10, va);
  if ( !a3 )
    a3 = "NULL";
  v12 = v20;
  v7 = a3;
  va_copy(v14, va1);
  v16 = v23;
  v13 = 16LL;
  v15 = 8LL;
  v17 = 16LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v6);
}
