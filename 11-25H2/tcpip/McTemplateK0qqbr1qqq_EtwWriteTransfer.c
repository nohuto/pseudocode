/*
 * XREFs of McTemplateK0qqbr1qqq_EtwWriteTransfer @ 0x1400D3DA4
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14000E620 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     IppLogArpDiscard @ 0x1400D3C50 (IppLogArpDiscard.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqbr1qqq_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9)
{
  _BYTE v10[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v11; // [rsp+40h] [rbp-41h]
  __int64 v12; // [rsp+48h] [rbp-39h]
  int *v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  __int64 v15; // [rsp+60h] [rbp-21h]
  int v16; // [rsp+68h] [rbp-19h]
  int v17; // [rsp+6Ch] [rbp-15h]
  char *v18; // [rsp+70h] [rbp-11h]
  __int64 v19; // [rsp+78h] [rbp-9h]
  char *v20; // [rsp+80h] [rbp-1h]
  __int64 v21; // [rsp+88h] [rbp+7h]
  char *v22; // [rsp+90h] [rbp+Fh]
  __int64 v23; // [rsp+98h] [rbp+17h]
  int v24; // [rsp+D8h] [rbp+57h] BYREF

  v24 = a4;
  v12 = 4LL;
  v17 = 0;
  v11 = &v24;
  v14 = 4LL;
  v13 = &a5;
  v15 = a6;
  v16 = a5;
  v18 = &a7;
  v20 = &a8;
  v22 = &a9;
  v19 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           a2,
           &MICROSOFT_TCPIP_PROVIDER,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
