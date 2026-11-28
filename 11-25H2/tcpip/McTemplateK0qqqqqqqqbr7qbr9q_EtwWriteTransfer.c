/*
 * XREFs of McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer @ 0x1400D2BD0
 * Callers:
 *     LogEtwIcmpDrop @ 0x1400D2A1C (LogEtwIcmpDrop.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        char a15)
{
  _BYTE v16[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  char *v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  char *v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  char *v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  char *v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  char *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  char *v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  int *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  __int64 v33; // [rsp+C0h] [rbp-40h]
  int v34; // [rsp+C8h] [rbp-38h]
  int v35; // [rsp+CCh] [rbp-34h]
  int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int64 v38; // [rsp+E0h] [rbp-20h]
  int v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+ECh] [rbp-14h]
  char *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+138h] [rbp+38h] BYREF

  v43 = a4;
  v18 = 4LL;
  v35 = 0;
  v17 = &v43;
  v40 = 0;
  v19 = &a5;
  v20 = 4LL;
  v21 = &a6;
  v22 = 4LL;
  v23 = &a7;
  v24 = 4LL;
  v25 = &a8;
  v27 = &a9;
  v29 = &a10;
  v31 = &a11;
  v33 = a12;
  v34 = a11;
  v36 = &a13;
  v38 = a14;
  v39 = a13;
  v41 = &a15;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v37 = 4LL;
  v42 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &ICMP_PACKET_DROPS_V1,
           &MICROSOFT_TCPIP_PROVIDER,
           0xDu,
           (PEVENT_DATA_DESCRIPTOR)v16);
}
