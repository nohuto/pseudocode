/*
 * XREFs of McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer @ 0x1400D0690
 * Callers:
 *     IppLogPacketDiscard @ 0x1400D02E0 (IppLogPacketDiscard.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        int a15,
        __int64 a16,
        int a17,
        __int64 a18,
        char a19,
        char a20,
        char a21)
{
  _BYTE v22[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+48h] [rbp-B8h]
  char *v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  char *v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  char *v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  int *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  int v34; // [rsp+98h] [rbp-68h]
  int v35; // [rsp+9Ch] [rbp-64h]
  int *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  int v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  char *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  char *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  char *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+108h] [rbp+8h]
  int v51; // [rsp+10Ch] [rbp+Ch]
  int *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  __int64 v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  char *v57; // [rsp+130h] [rbp+30h]
  __int64 v58; // [rsp+138h] [rbp+38h]
  char *v59; // [rsp+140h] [rbp+40h]
  __int64 v60; // [rsp+148h] [rbp+48h]
  char *v61; // [rsp+150h] [rbp+50h]
  __int64 v62; // [rsp+158h] [rbp+58h]
  int v63; // [rsp+198h] [rbp+98h] BYREF

  v63 = a4;
  v24 = 4LL;
  v35 = 0;
  v23 = &v63;
  v40 = 0;
  v25 = &a5;
  v51 = 0;
  v27 = &a6;
  v56 = 0;
  v29 = &a7;
  v26 = 4LL;
  v31 = &a8;
  v33 = a9;
  v34 = a8;
  v36 = &a10;
  v38 = a11;
  v39 = a10;
  v41 = &a12;
  v43 = &a13;
  v45 = &a14;
  v47 = &a15;
  v49 = a16;
  v50 = a15;
  v52 = &a17;
  v54 = a18;
  v55 = a17;
  v57 = &a19;
  v59 = &a20;
  v61 = &a21;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v37 = 4LL;
  v42 = 4LL;
  v44 = 4LL;
  v46 = 4LL;
  v48 = 4LL;
  v53 = 4LL;
  v58 = 4LL;
  v60 = 4LL;
  v62 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_NETWORK_PACKET_DROPS_V2,
           &MICROSOFT_TCPIP_PROVIDER,
           0x13u,
           (PEVENT_DATA_DESCRIPTOR)v22);
}
