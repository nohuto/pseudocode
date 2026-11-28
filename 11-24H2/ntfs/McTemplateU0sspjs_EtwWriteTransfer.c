/*
 * XREFs of McTemplateU0sspjs_EtwWriteTransfer @ 0x140053694
 * Callers:
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sspjs_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        __int64 a6,
        const char *a7)
{
  const char *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // eax
  int v12; // ecx
  _BYTE v14[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v15; // [rsp+40h] [rbp-21h]
  int v16; // [rsp+48h] [rbp-19h]
  int v17; // [rsp+4Ch] [rbp-15h]
  const char *v18; // [rsp+50h] [rbp-11h]
  int v19; // [rsp+58h] [rbp-9h]
  int v20; // [rsp+5Ch] [rbp-5h]
  char *v21; // [rsp+60h] [rbp-1h]
  __int64 v22; // [rsp+68h] [rbp+7h]
  __int64 v23; // [rsp+70h] [rbp+Fh]
  __int64 v24; // [rsp+78h] [rbp+17h]
  const char *v25; // [rsp+80h] [rbp+1Fh]
  int v26; // [rsp+88h] [rbp+27h]
  int v27; // [rsp+8Ch] [rbp+2Bh]

  v7 = a7;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( aTxfshutdownrm[v9] );
  v15 = "TxfShutdownRm";
  v16 = v9 + 1;
  v17 = 0;
  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v19 = v11;
  v20 = 0;
  v21 = &a5;
  if ( !a4 )
    a4 = "NULL";
  v23 = a6;
  v18 = a4;
  v22 = 8LL;
  v24 = 16LL;
  if ( a7 )
  {
    do
      ++v8;
    while ( a7[v8] );
    v12 = v8 + 1;
  }
  else
  {
    v12 = 5;
  }
  v26 = v12;
  v27 = 0;
  if ( !a7 )
    v7 = "NULL";
  v25 = v7;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c30091, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v14);
}
