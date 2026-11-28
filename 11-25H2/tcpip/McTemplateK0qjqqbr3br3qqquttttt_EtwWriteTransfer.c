/*
 * XREFs of McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer @ 0x1401971FC
 * Callers:
 *     Ipv6pTracePrefixOptionInRouterAdvertisement @ 0x140140A64 (Ipv6pTracePrefixOptionInRouterAdvertisement.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qjqqbr3br3qqquttttt_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18)
{
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v20[16]; // [rsp+40h] [rbp-C0h] BYREF
  int *v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  char *v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  int *v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  char *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  char *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  char *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  char *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  char *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  char *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  char *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  char *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  char *v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  int v51; // [rsp+178h] [rbp+78h] BYREF

  v51 = a4;
  v22 = 4LL;
  v19 = 16;
  v21 = &v51;
  v23 = a5;
  v25 = &a6;
  v27 = &v19;
  v29 = a8;
  v31 = a9;
  v33 = &a10;
  v35 = &a11;
  v37 = &a12;
  v39 = &a13;
  v41 = &a14;
  v43 = &a15;
  v45 = &a16;
  v47 = &a17;
  v49 = &a18;
  v24 = 16LL;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 16LL;
  v32 = 16LL;
  v34 = 4LL;
  v36 = 4LL;
  v38 = 4LL;
  v40 = 1LL;
  v42 = 4LL;
  v44 = 4LL;
  v46 = 4LL;
  v48 = 4LL;
  v50 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_RECV_PREFIX_OPTION_IN_ROUTER_ADVERTISEMENT,
           &MICROSOFT_TCPIP_PROVIDER,
           0x10u,
           (PEVENT_DATA_DESCRIPTOR)v20);
}
