/*
 * XREFs of McTemplateK0qbr0qp_EtwWriteTransfer @ 0x140117038
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCheckAndPlumbWakePattern @ 0x140083B20 (UdpCheckAndPlumbWakePattern.c)
 *     UdpCloseEndpoint @ 0x1400856F8 (UdpCloseEndpoint.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qp_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        char a6,
        char a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  __int64 v11; // [rsp+50h] [rbp-1h]
  int v12; // [rsp+58h] [rbp+7h]
  int v13; // [rsp+5Ch] [rbp+Bh]
  char *v14; // [rsp+60h] [rbp+Fh]
  __int64 v15; // [rsp+68h] [rbp+17h]
  char *v16; // [rsp+70h] [rbp+1Fh]
  __int64 v17; // [rsp+78h] [rbp+27h]
  int v18; // [rsp+B8h] [rbp+67h] BYREF

  v18 = a4;
  v12 = a4;
  v10 = 4LL;
  v9 = &v18;
  v11 = a5;
  v13 = 0;
  v14 = &a6;
  v16 = &a7;
  v15 = 4LL;
  v17 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
