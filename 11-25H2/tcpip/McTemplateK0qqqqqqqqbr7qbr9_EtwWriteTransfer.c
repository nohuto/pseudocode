/*
 * XREFs of McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer @ 0x14013E4B8
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x14004511C (IppEchoRequestSetTimeout.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqqqqbr7qbr9_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+30h] [rbp-D0h] BYREF
  int v6; // [rsp+38h] [rbp-C8h] BYREF
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+48h] [rbp-B8h] BYREF
  int v9; // [rsp+50h] [rbp-B0h] BYREF
  int v10; // [rsp+58h] [rbp-A8h] BYREF
  int v11; // [rsp+60h] [rbp-A0h] BYREF
  int v12; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v13[16]; // [rsp+70h] [rbp-90h] BYREF
  int *v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  int *v16; // [rsp+90h] [rbp-70h]
  __int64 v17; // [rsp+98h] [rbp-68h]
  int *v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  int *v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  int *v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  int *v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  int *v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  int *v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  __int64 v30; // [rsp+100h] [rbp+0h]
  __int64 v31; // [rsp+108h] [rbp+8h]
  int *v32; // [rsp+110h] [rbp+10h]
  __int64 v33; // [rsp+118h] [rbp+18h]
  __int64 v34; // [rsp+120h] [rbp+20h]
  __int64 v35; // [rsp+128h] [rbp+28h]
  int v36; // [rsp+168h] [rbp+68h] BYREF

  v36 = a4;
  v9 = 258;
  v12 = 0;
  v14 = &v36;
  v11 = 0;
  v16 = &v5;
  v10 = 0;
  v18 = &v6;
  v8 = 0;
  v20 = &v7;
  v22 = &v8;
  v24 = &v9;
  v26 = &v10;
  v28 = &v11;
  v32 = &v12;
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v15 = 4LL;
  v17 = 4LL;
  v19 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v33 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &ICMP_ECHO_TIMEOUT,
           &MICROSOFT_TCPIP_PROVIDER,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
