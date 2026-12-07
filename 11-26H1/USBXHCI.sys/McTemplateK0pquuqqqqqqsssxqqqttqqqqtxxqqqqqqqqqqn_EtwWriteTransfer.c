/*
 * XREFs of McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqn_EtwWriteTransfer
 * Callers:
 *     Etw_ControllerRundown
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqn_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        const char *a14,
        const char *a15,
        const char *a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        int a40,
        __int64 a41)
{
  __int64 v41; // rcx
  int v43; // r8d
  const char *v44; // rax
  __int64 v45; // rdx
  int v46; // edx
  const char *v47; // rax
  __int64 v48; // rdx
  int v49; // edx
  const char *v50; // rax
  bool v51; // zf
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v54; // [rsp+40h] [rbp-C0h]
  __int64 v55; // [rsp+48h] [rbp-B8h]
  char *v56; // [rsp+50h] [rbp-B0h]
  __int64 v57; // [rsp+58h] [rbp-A8h]
  char *v58; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h]
  char *v60; // [rsp+70h] [rbp-90h]
  __int64 v61; // [rsp+78h] [rbp-88h]
  char *v62; // [rsp+80h] [rbp-80h]
  __int64 v63; // [rsp+88h] [rbp-78h]
  char *v64; // [rsp+90h] [rbp-70h]
  __int64 v65; // [rsp+98h] [rbp-68h]
  char *v66; // [rsp+A0h] [rbp-60h]
  __int64 v67; // [rsp+A8h] [rbp-58h]
  char *v68; // [rsp+B0h] [rbp-50h]
  __int64 v69; // [rsp+B8h] [rbp-48h]
  char *v70; // [rsp+C0h] [rbp-40h]
  __int64 v71; // [rsp+C8h] [rbp-38h]
  char *v72; // [rsp+D0h] [rbp-30h]
  __int64 v73; // [rsp+D8h] [rbp-28h]
  const char *v74; // [rsp+E0h] [rbp-20h]
  int v75; // [rsp+E8h] [rbp-18h]
  int v76; // [rsp+ECh] [rbp-14h]
  const char *v77; // [rsp+F0h] [rbp-10h]
  int v78; // [rsp+F8h] [rbp-8h]
  int v79; // [rsp+FCh] [rbp-4h]
  const char *v80; // [rsp+100h] [rbp+0h]
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+10Ch] [rbp+Ch]
  char *v83; // [rsp+110h] [rbp+10h]
  __int64 v84; // [rsp+118h] [rbp+18h]
  char *v85; // [rsp+120h] [rbp+20h]
  __int64 v86; // [rsp+128h] [rbp+28h]
  char *v87; // [rsp+130h] [rbp+30h]
  __int64 v88; // [rsp+138h] [rbp+38h]
  char *v89; // [rsp+140h] [rbp+40h]
  __int64 v90; // [rsp+148h] [rbp+48h]
  char *v91; // [rsp+150h] [rbp+50h]
  __int64 v92; // [rsp+158h] [rbp+58h]
  char *v93; // [rsp+160h] [rbp+60h]
  __int64 v94; // [rsp+168h] [rbp+68h]
  char *v95; // [rsp+170h] [rbp+70h]
  __int64 v96; // [rsp+178h] [rbp+78h]
  char *v97; // [rsp+180h] [rbp+80h]
  __int64 v98; // [rsp+188h] [rbp+88h]
  char *v99; // [rsp+190h] [rbp+90h]
  __int64 v100; // [rsp+198h] [rbp+98h]
  char *v101; // [rsp+1A0h] [rbp+A0h]
  __int64 v102; // [rsp+1A8h] [rbp+A8h]
  char *v103; // [rsp+1B0h] [rbp+B0h]
  __int64 v104; // [rsp+1B8h] [rbp+B8h]
  char *v105; // [rsp+1C0h] [rbp+C0h]
  __int64 v106; // [rsp+1C8h] [rbp+C8h]
  char *v107; // [rsp+1D0h] [rbp+D0h]
  __int64 v108; // [rsp+1D8h] [rbp+D8h]
  char *v109; // [rsp+1E0h] [rbp+E0h]
  __int64 v110; // [rsp+1E8h] [rbp+E8h]
  char *v111; // [rsp+1F0h] [rbp+F0h]
  __int64 v112; // [rsp+1F8h] [rbp+F8h]
  char *v113; // [rsp+200h] [rbp+100h]
  __int64 v114; // [rsp+208h] [rbp+108h]
  char *v115; // [rsp+210h] [rbp+110h]
  __int64 v116; // [rsp+218h] [rbp+118h]
  char *v117; // [rsp+220h] [rbp+120h]
  __int64 v118; // [rsp+228h] [rbp+128h]
  char *v119; // [rsp+230h] [rbp+130h]
  __int64 v120; // [rsp+238h] [rbp+138h]
  char *v121; // [rsp+240h] [rbp+140h]
  __int64 v122; // [rsp+248h] [rbp+148h]
  char *v123; // [rsp+250h] [rbp+150h]
  __int64 v124; // [rsp+258h] [rbp+158h]
  char *v125; // [rsp+260h] [rbp+160h]
  __int64 v126; // [rsp+268h] [rbp+168h]
  char *v127; // [rsp+270h] [rbp+170h]
  __int64 v128; // [rsp+278h] [rbp+178h]
  __int64 v129; // [rsp+280h] [rbp+180h]
  __int64 v130; // [rsp+288h] [rbp+188h]
  __int64 v131; // [rsp+2C8h] [rbp+1C8h] BYREF

  v131 = a4;
  v55 = 8LL;
  v54 = &v131;
  v57 = 4LL;
  v56 = &a5;
  v41 = -1LL;
  v59 = 1LL;
  v58 = &a6;
  v61 = 1LL;
  v60 = &a7;
  v43 = 5;
  v63 = 4LL;
  v62 = &a8;
  v64 = &a9;
  v66 = &a10;
  v68 = &a11;
  v70 = &a12;
  v72 = &a13;
  v44 = a14;
  v65 = 4LL;
  v67 = 4LL;
  v69 = 4LL;
  v71 = 4LL;
  v73 = 4LL;
  if ( a14 )
  {
    v45 = -1LL;
    do
    {
      ++v45;
    }
    while ( a14[v45] );
    v46 = v45 + 1;
  }
  else
  {
    v46 = 5;
  }
  v75 = v46;
  v76 = 0;
  if ( !a14 )
  {
    v44 = "NULL";
  }
  v74 = v44;
  v47 = a15;
  if ( a15 )
  {
    v48 = -1LL;
    do
    {
      ++v48;
    }
    while ( a15[v48] );
    v49 = v48 + 1;
  }
  else
  {
    v49 = 5;
  }
  v78 = v49;
  v79 = 0;
  if ( !a15 )
  {
    v47 = "NULL";
  }
  v77 = v47;
  v50 = a16;
  v51 = a16 == 0LL;
  if ( a16 )
  {
    do
    {
      ++v41;
    }
    while ( a16[v41] );
    v43 = v41 + 1;
    v51 = a16 == 0LL;
  }
  if ( v51 )
  {
    v50 = "NULL";
  }
  v81 = v43;
  v80 = v50;
  v82 = 0;
  v83 = &a17;
  v84 = 8LL;
  v85 = &a18;
  v86 = 4LL;
  v87 = &a19;
  v89 = &a20;
  v91 = &a21;
  v93 = &a22;
  v95 = &a23;
  v97 = &a24;
  v99 = &a25;
  v101 = &a26;
  v103 = &a27;
  v105 = &a28;
  v107 = &a29;
  v109 = &a30;
  v111 = &a31;
  v113 = &a32;
  v115 = &a33;
  v117 = &a34;
  v119 = &a35;
  v121 = &a36;
  v123 = &a37;
  v125 = &a38;
  v127 = &a39;
  v129 = a41;
  v88 = 4LL;
  v90 = 4LL;
  v92 = 4LL;
  v94 = 4LL;
  v96 = 4LL;
  v98 = 4LL;
  v100 = 4LL;
  v102 = 4LL;
  v104 = 4LL;
  v106 = 8LL;
  v108 = 8LL;
  v110 = 4LL;
  v112 = 4LL;
  v114 = 4LL;
  v116 = 4LL;
  v118 = 4LL;
  v120 = 4LL;
  v122 = 4LL;
  v124 = 4LL;
  v126 = 4LL;
  v128 = 4LL;
  v130 = 64LL;
  return McGenEventWrite_EtwWriteTransfer(v41, &USBXHCI_ETW_EVENT_RUNDOWN_CONTROLLER_INFORMATION_V7, a3, 0x26u, &v53);
}
