/*
 * XREFs of McTemplateK0qpxx_EtwWriteTransfer @ 0x1401344BC
 * Callers:
 *     TcpRcvBufTuningOnBytesDelivered @ 0x1400A5CBC (TcpRcvBufTuningOnBytesDelivered.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qpxx_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  __int64 v7; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-21h] BYREF
  int *v9; // [rsp+50h] [rbp-11h]
  __int64 v10; // [rsp+58h] [rbp-9h]
  char *v11; // [rsp+60h] [rbp-1h]
  __int64 v12; // [rsp+68h] [rbp+7h]
  char *v13; // [rsp+70h] [rbp+Fh]
  __int64 v14; // [rsp+78h] [rbp+17h]
  __int64 *v15; // [rsp+80h] [rbp+1Fh]
  __int64 v16; // [rsp+88h] [rbp+27h]
  int v17; // [rsp+C8h] [rbp+67h] BYREF

  v17 = a4;
  v7 = TcpInputQueueUpperLimit;
  v10 = 4LL;
  v9 = &v17;
  v12 = 8LL;
  v11 = &a5;
  v13 = &a6;
  v15 = &v7;
  v14 = 8LL;
  v16 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &TCP_AUTOTUNING_PAUSED_FOR_MEMORY_USAGE,
           &MICROSOFT_TCPIP_PROVIDER,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
