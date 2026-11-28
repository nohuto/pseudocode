/*
 * XREFs of McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer @ 0x1400111B8
 * Callers:
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppLogRouteSelectionEvent @ 0x140114390 (IppLogRouteSelectionEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        int a16,
        __int64 a17,
        int a18,
        __int64 a19,
        char a20,
        char a21,
        char a22,
        char a23)
{
  _BYTE v24[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  int *v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  int v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+6Ch] [rbp-94h]
  char *v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  int *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+9Ch] [rbp-64h]
  int *v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  __int64 v41; // [rsp+B0h] [rbp-50h]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  char *v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  char *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  char *v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  char *v50; // [rsp+F0h] [rbp-10h]
  __int64 v51; // [rsp+F8h] [rbp-8h]
  int *v52; // [rsp+100h] [rbp+0h]
  __int64 v53; // [rsp+108h] [rbp+8h]
  __int64 v54; // [rsp+110h] [rbp+10h]
  int v55; // [rsp+118h] [rbp+18h]
  int v56; // [rsp+11Ch] [rbp+1Ch]
  int *v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  __int64 v59; // [rsp+130h] [rbp+30h]
  int v60; // [rsp+138h] [rbp+38h]
  int v61; // [rsp+13Ch] [rbp+3Ch]
  char *v62; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  char *v64; // [rsp+150h] [rbp+50h]
  __int64 v65; // [rsp+158h] [rbp+58h]
  char *v66; // [rsp+160h] [rbp+60h]
  __int64 v67; // [rsp+168h] [rbp+68h]
  char *v68; // [rsp+170h] [rbp+70h]
  __int64 v69; // [rsp+178h] [rbp+78h]
  int v70; // [rsp+1B8h] [rbp+B8h] BYREF

  v70 = a4;
  v26 = 4LL;
  v31 = 0;
  v25 = &v70;
  v38 = 0;
  v27 = &a5;
  v29 = a6;
  v30 = a5;
  v32 = &a7;
  v34 = &a8;
  v36 = a9;
  v37 = a8;
  v39 = &a10;
  v41 = a11;
  v42 = a10;
  v44 = &a12;
  v46 = &a13;
  v48 = &a14;
  v50 = &a15;
  v52 = &a16;
  v54 = a17;
  v55 = a16;
  v57 = &a18;
  v59 = a19;
  v60 = a18;
  v62 = &a20;
  v64 = &a21;
  v66 = &a22;
  v68 = &a23;
  v43 = 0;
  v56 = 0;
  v61 = 0;
  v28 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v40 = 4LL;
  v45 = 4LL;
  v47 = 4LL;
  v49 = 4LL;
  v51 = 4LL;
  v53 = 4LL;
  v58 = 4LL;
  v63 = 4LL;
  v65 = 4LL;
  v67 = 4LL;
  v69 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           &MICROSOFT_TCPIP_PROVIDER_Context,
           &IP_ROUTE_SELECTION,
           &MICROSOFT_TCPIP_PROVIDER,
           21LL,
           v24);
}
