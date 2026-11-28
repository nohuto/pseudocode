/*
 * XREFs of McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer @ 0x14017C54C
 * Callers:
 *     IppProcessJoinRequest @ 0x14004846C (IppProcessJoinRequest.c)
 *     IppTraceSessionMulticastOp @ 0x140048768 (IppTraceSessionMulticastOp.c)
 *     IppProcessLeaveRequest @ 0x140115DA8 (IppProcessLeaveRequest.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        char a12)
{
  _BYTE v13[16]; // [rsp+30h] [rbp-99h] BYREF
  int *v14; // [rsp+40h] [rbp-89h]
  __int64 v15; // [rsp+48h] [rbp-81h]
  char *v16; // [rsp+50h] [rbp-79h]
  __int64 v17; // [rsp+58h] [rbp-71h]
  char *v18; // [rsp+60h] [rbp-69h]
  __int64 v19; // [rsp+68h] [rbp-61h]
  int *v20; // [rsp+70h] [rbp-59h]
  __int64 v21; // [rsp+78h] [rbp-51h]
  int *v22; // [rsp+80h] [rbp-49h]
  __int64 v23; // [rsp+88h] [rbp-41h]
  __int64 v24; // [rsp+90h] [rbp-39h]
  int v25; // [rsp+98h] [rbp-31h]
  int v26; // [rsp+9Ch] [rbp-2Dh]
  __int64 v27; // [rsp+A0h] [rbp-29h]
  int v28; // [rsp+A8h] [rbp-21h]
  int v29; // [rsp+ACh] [rbp-1Dh]
  char *v30; // [rsp+B0h] [rbp-19h]
  __int64 v31; // [rsp+B8h] [rbp-11h]
  char *v32; // [rsp+C0h] [rbp-9h]
  __int64 v33; // [rsp+C8h] [rbp-1h]
  int v34; // [rsp+108h] [rbp+3Fh] BYREF

  v34 = a4;
  v15 = 4LL;
  v26 = 0;
  v14 = &v34;
  v29 = 0;
  v16 = &a5;
  v17 = 4LL;
  v18 = &a6;
  v19 = 4LL;
  v20 = &a7;
  v21 = 4LL;
  v22 = &a8;
  v24 = a9;
  v25 = a7;
  v27 = a10;
  v28 = a8;
  v30 = &a11;
  v32 = &a12;
  v23 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_SESSION_MULTICAST_OPERATION_FAILURE,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
