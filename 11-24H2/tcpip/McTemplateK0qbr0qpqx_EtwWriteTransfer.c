/*
 * XREFs of McTemplateK0qbr0qpqx_EtwWriteTransfer @ 0x140119AD4
 * Callers:
 *     UdpBindEndpointInspectComplete @ 0x140082AA0 (UdpBindEndpointInspectComplete.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qpqx_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        char a9)
{
  int v10; // [rsp+30h] [rbp-61h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-51h] BYREF
  int *v12; // [rsp+50h] [rbp-41h]
  __int64 v13; // [rsp+58h] [rbp-39h]
  __int64 v14; // [rsp+60h] [rbp-31h]
  int v15; // [rsp+68h] [rbp-29h]
  int v16; // [rsp+6Ch] [rbp-25h]
  int *v17; // [rsp+70h] [rbp-21h]
  __int64 v18; // [rsp+78h] [rbp-19h]
  char *v19; // [rsp+80h] [rbp-11h]
  __int64 v20; // [rsp+88h] [rbp-9h]
  char *v21; // [rsp+90h] [rbp-1h]
  __int64 v22; // [rsp+98h] [rbp+7h]
  char *v23; // [rsp+A0h] [rbp+Fh]
  __int64 v24; // [rsp+A8h] [rbp+17h]
  int v25; // [rsp+E8h] [rbp+57h] BYREF

  v25 = a4;
  v15 = a4;
  v10 = 0;
  v12 = &v25;
  v14 = a5;
  v13 = 4LL;
  v17 = &v10;
  v19 = &a7;
  v21 = &a8;
  v23 = &a9;
  v16 = 0;
  v18 = 4LL;
  v20 = 8LL;
  v22 = 4LL;
  v24 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &UDP_BIND_ENDPOINT_COMPLETE_V1, a3, 7u, (PEVENT_DATA_DESCRIPTOR)v11);
}
