/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18iiiidiiiiiutduui_EtwWriteTransfer @ 0x14004CD3C
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18iiiidiiiiiutduui_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        unsigned __int16 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        int a16,
        __int64 a17,
        int a18,
        __int64 a19,
        char a20,
        char a21,
        int a22,
        __int64 a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        int a29,
        int a30,
        char a31,
        __int64 a32,
        __int64 a33,
        char a34,
        int a35,
        int a36,
        char a37,
        char a38,
        __int64 a39)
{
  __int64 v40; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v41; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v42[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h]
  __int64 v44; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v45; // [rsp+60h] [rbp-A0h]
  __int64 v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+78h] [rbp-88h]
  int v49; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  __int64 v52; // [rsp+90h] [rbp-70h]
  int v53; // [rsp+98h] [rbp-68h]
  int v54; // [rsp+9Ch] [rbp-64h]
  unsigned __int16 *v55; // [rsp+A0h] [rbp-60h]
  __int64 v56; // [rsp+A8h] [rbp-58h]
  __int64 v57; // [rsp+B0h] [rbp-50h]
  int v58; // [rsp+B8h] [rbp-48h]
  int v59; // [rsp+BCh] [rbp-44h]
  __int64 v60; // [rsp+C0h] [rbp-40h]
  __int64 v61; // [rsp+C8h] [rbp-38h]
  int *v62; // [rsp+D0h] [rbp-30h]
  __int64 v63; // [rsp+D8h] [rbp-28h]
  __int64 v64; // [rsp+E0h] [rbp-20h]
  int v65; // [rsp+E8h] [rbp-18h]
  int v66; // [rsp+ECh] [rbp-14h]
  int *v67; // [rsp+F0h] [rbp-10h]
  __int64 v68; // [rsp+F8h] [rbp-8h]
  __int64 v69; // [rsp+100h] [rbp+0h]
  int v70; // [rsp+108h] [rbp+8h]
  int v71; // [rsp+10Ch] [rbp+Ch]
  int *v72; // [rsp+110h] [rbp+10h]
  __int64 v73; // [rsp+118h] [rbp+18h]
  __int64 v74; // [rsp+120h] [rbp+20h]
  int v75; // [rsp+128h] [rbp+28h]
  int v76; // [rsp+12Ch] [rbp+2Ch]
  int *v77; // [rsp+130h] [rbp+30h]
  __int64 v78; // [rsp+138h] [rbp+38h]
  __int64 v79; // [rsp+140h] [rbp+40h]
  int v80; // [rsp+148h] [rbp+48h]
  int v81; // [rsp+14Ch] [rbp+4Ch]
  char *v82; // [rsp+150h] [rbp+50h]
  __int64 v83; // [rsp+158h] [rbp+58h]
  char *v84; // [rsp+160h] [rbp+60h]
  __int64 v85; // [rsp+168h] [rbp+68h]
  int *v86; // [rsp+170h] [rbp+70h]
  __int64 v87; // [rsp+178h] [rbp+78h]
  __int64 v88; // [rsp+180h] [rbp+80h]
  int v89; // [rsp+188h] [rbp+88h]
  int v90; // [rsp+18Ch] [rbp+8Ch]
  char *v91; // [rsp+190h] [rbp+90h]
  __int64 v92; // [rsp+198h] [rbp+98h]
  char *v93; // [rsp+1A0h] [rbp+A0h]
  __int64 v94; // [rsp+1A8h] [rbp+A8h]
  char *v95; // [rsp+1B0h] [rbp+B0h]
  __int64 v96; // [rsp+1B8h] [rbp+B8h]
  char *v97; // [rsp+1C0h] [rbp+C0h]
  __int64 v98; // [rsp+1C8h] [rbp+C8h]
  char *v99; // [rsp+1D0h] [rbp+D0h]
  __int64 v100; // [rsp+1D8h] [rbp+D8h]
  __int64 *v101; // [rsp+1E0h] [rbp+E0h]
  __int64 v102; // [rsp+1E8h] [rbp+E8h]
  __int64 *v103; // [rsp+1F0h] [rbp+F0h]
  __int64 v104; // [rsp+1F8h] [rbp+F8h]
  char *v105; // [rsp+200h] [rbp+100h]
  __int64 v106; // [rsp+208h] [rbp+108h]
  __int64 *v107; // [rsp+210h] [rbp+110h]
  __int64 v108; // [rsp+218h] [rbp+118h]
  __int64 *v109; // [rsp+220h] [rbp+120h]
  __int64 v110; // [rsp+228h] [rbp+128h]
  char *v111; // [rsp+230h] [rbp+130h]
  __int64 v112; // [rsp+238h] [rbp+138h]
  int *v113; // [rsp+240h] [rbp+140h]
  __int64 v114; // [rsp+248h] [rbp+148h]
  int *v115; // [rsp+250h] [rbp+150h]
  __int64 v116; // [rsp+258h] [rbp+158h]
  char *v117; // [rsp+260h] [rbp+160h]
  __int64 v118; // [rsp+268h] [rbp+168h]
  char *v119; // [rsp+270h] [rbp+170h]
  __int64 v120; // [rsp+278h] [rbp+178h]
  __int64 *v121; // [rsp+280h] [rbp+180h]
  __int64 v122; // [rsp+288h] [rbp+188h]

  v43 = a4;
  a36 = 0;
  a39 = 0x24800460D6DLL;
  a33 = 0x7FFFFFFFFFFFFFFFLL;
  a32 = 0x7FFFFFFFFFFFFFFFLL;
  v41 = 0x7FFFFFFFFFFFFFFFLL;
  v40 = 0x7FFFFFFFFFFFFFFFLL;
  v45 = &a5;
  v47 = a6;
  a35 = 0;
  v48 = 2 * a5;
  v50 = &a7;
  v52 = a8;
  a34 = 2;
  v53 = 2 * a7;
  v55 = &a9;
  v57 = a10;
  v44 = 16LL;
  v58 = 2 * a9;
  v60 = a11;
  v62 = &a12;
  v64 = a13;
  v46 = 2LL;
  v65 = 2 * a12;
  v67 = &a14;
  v69 = a15;
  v49 = 0;
  v70 = 2 * a14;
  v72 = &a16;
  v74 = a17;
  v51 = 2LL;
  v75 = 2 * a16;
  v77 = &a18;
  v79 = a19;
  v54 = 0;
  v80 = 2 * a18;
  v56 = 2LL;
  v59 = 0;
  v61 = 16LL;
  v63 = 4LL;
  v66 = 0;
  v68 = 4LL;
  v71 = 0;
  v73 = 4LL;
  v76 = 0;
  v78 = 4LL;
  v81 = 0;
  v82 = &a20;
  v83 = 4LL;
  v84 = &a21;
  v85 = 4LL;
  v86 = &a22;
  v88 = a23;
  v87 = 4LL;
  v89 = 2 * a22;
  v91 = &a24;
  v93 = &a25;
  v95 = &a26;
  v97 = &a27;
  v99 = &a28;
  v101 = &v40;
  v103 = &v41;
  v105 = &a31;
  v107 = &a32;
  v109 = &a33;
  v111 = &a34;
  v113 = &a35;
  v115 = &a36;
  v117 = &a37;
  v119 = &a38;
  v121 = &a39;
  v90 = 0;
  v92 = 8LL;
  v94 = 8LL;
  v96 = 8LL;
  v98 = 8LL;
  v100 = 4LL;
  v102 = 8LL;
  v104 = 8LL;
  v106 = 8LL;
  v108 = 8LL;
  v110 = 8LL;
  v112 = 1LL;
  v114 = 4LL;
  v116 = 4LL;
  v118 = 1LL;
  v120 = 1LL;
  v122 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &BAD_MFT_BITMAP_SIZE,
           a3,
           0x25u,
           (PEVENT_DATA_DESCRIPTOR)v42);
}
