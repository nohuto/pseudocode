/*
 * XREFs of McTemplateK0qqqqqbr3br4_EtwWriteTransfer @ 0x140115F58
 * Callers:
 *     IppProcessJoinRequest @ 0x14004846C (IppProcessJoinRequest.c)
 *     IppTraceSessionMulticastOp @ 0x140048768 (IppTraceSessionMulticastOp.c)
 *     IppProcessLeaveRequest @ 0x140115DA8 (IppProcessLeaveRequest.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  _BYTE v11[16]; // [rsp+30h] [rbp-69h] BYREF
  int *v12; // [rsp+40h] [rbp-59h]
  __int64 v13; // [rsp+48h] [rbp-51h]
  char *v14; // [rsp+50h] [rbp-49h]
  __int64 v15; // [rsp+58h] [rbp-41h]
  char *v16; // [rsp+60h] [rbp-39h]
  __int64 v17; // [rsp+68h] [rbp-31h]
  int *v18; // [rsp+70h] [rbp-29h]
  __int64 v19; // [rsp+78h] [rbp-21h]
  int *v20; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h]
  __int64 v22; // [rsp+90h] [rbp-9h]
  int v23; // [rsp+98h] [rbp-1h]
  int v24; // [rsp+9Ch] [rbp+3h]
  __int64 v25; // [rsp+A0h] [rbp+7h]
  int v26; // [rsp+A8h] [rbp+Fh]
  int v27; // [rsp+ACh] [rbp+13h]
  int v28; // [rsp+E8h] [rbp+4Fh] BYREF

  v28 = a4;
  v13 = 4LL;
  v24 = 0;
  v12 = &v28;
  v27 = 0;
  v14 = &a5;
  v15 = 4LL;
  v16 = &a6;
  v17 = 4LL;
  v18 = &a7;
  v19 = 4LL;
  v20 = &a8;
  v22 = a9;
  v23 = a7;
  v25 = a10;
  v26 = a8;
  v21 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_SESSION_MULTICAST_OPERATION_SUCCESS,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}
