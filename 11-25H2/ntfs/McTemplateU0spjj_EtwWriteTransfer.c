/*
 * XREFs of McTemplateU0spjj_EtwWriteTransfer @ 0x1400533C8
 * Callers:
 *     TxfCreateKtmResourceManagerObject @ 0x140106AF0 (TxfCreateKtmResourceManagerObject.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spjj_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const char *a3, ...)
{
  __int64 v3; // rax
  int v4; // eax
  _BYTE v6[16]; // [rsp+30h] [rbp-19h] BYREF
  const char *v7; // [rsp+40h] [rbp-9h]
  int v8; // [rsp+48h] [rbp-1h]
  int v9; // [rsp+4Ch] [rbp+3h]
  va_list v10; // [rsp+50h] [rbp+7h]
  __int64 v11; // [rsp+58h] [rbp+Fh]
  __int64 v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  __int64 v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  __int64 v16; // [rsp+B8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+6Fh]
  __int64 v18; // [rsp+C0h] [rbp+77h]
  __int64 v19; // [rsp+C8h] [rbp+7Fh]
  va_list va1; // [rsp+D0h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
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
  v12 = v18;
  v14 = v19;
  v7 = a3;
  v13 = 16LL;
  v15 = 16LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v6);
}
