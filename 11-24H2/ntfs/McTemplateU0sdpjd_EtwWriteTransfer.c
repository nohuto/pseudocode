/*
 * XREFs of McTemplateU0sdpjd_EtwWriteTransfer @ 0x140054FF4
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x140112018 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sdpjd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // rax
  _BYTE v9[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v10; // [rsp+40h] [rbp-21h]
  int v11; // [rsp+48h] [rbp-19h]
  int v12; // [rsp+4Ch] [rbp-15h]
  int *v13; // [rsp+50h] [rbp-11h]
  __int64 v14; // [rsp+58h] [rbp-9h]
  char *v15; // [rsp+60h] [rbp-1h]
  __int64 v16; // [rsp+68h] [rbp+7h]
  __int64 v17; // [rsp+70h] [rbp+Fh]
  __int64 v18; // [rsp+78h] [rbp+17h]
  char *v19; // [rsp+80h] [rbp+1Fh]
  __int64 v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+C8h] [rbp+67h] BYREF

  v21 = a4;
  v7 = -1LL;
  do
    ++v7;
  while ( aTxfadvancebase[v7] );
  v10 = "TxfAdvanceBaseLsn";
  v11 = v7 + 1;
  v12 = 0;
  v13 = &v21;
  v14 = 4LL;
  v15 = &a5;
  v17 = a6;
  v19 = &a7;
  v16 = 8LL;
  v18 = 16LL;
  v20 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txftrans_c17423, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
}
