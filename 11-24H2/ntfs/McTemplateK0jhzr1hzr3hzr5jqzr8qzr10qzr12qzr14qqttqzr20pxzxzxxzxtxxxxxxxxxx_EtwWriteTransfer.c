/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20pxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer @ 0x14002E4EC
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqttqzr20pxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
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
        char a22,
        char a23,
        int a24,
        __int64 a25,
        int a26,
        char a27,
        const wchar_t *a28,
        char a29,
        const wchar_t *a30,
        char a31,
        char a32,
        const wchar_t *a33,
        char a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45)
{
  const wchar_t *v45; // r10
  const wchar_t *v47; // rcx
  const wchar_t *v48; // r8
  int v49; // r9d
  __int64 v50; // rax
  __int64 v51; // rdx
  int v52; // edx
  __int64 v53; // rdx
  int v54; // edx
  bool v55; // zf
  __int64 v57; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v58[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v59; // [rsp+50h] [rbp-B0h]
  __int64 v60; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v61; // [rsp+60h] [rbp-A0h]
  __int64 v62; // [rsp+68h] [rbp-98h]
  __int64 v63; // [rsp+70h] [rbp-90h]
  int v64; // [rsp+78h] [rbp-88h]
  int v65; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v66; // [rsp+80h] [rbp-80h]
  __int64 v67; // [rsp+88h] [rbp-78h]
  __int64 v68; // [rsp+90h] [rbp-70h]
  int v69; // [rsp+98h] [rbp-68h]
  int v70; // [rsp+9Ch] [rbp-64h]
  unsigned __int16 *v71; // [rsp+A0h] [rbp-60h]
  __int64 v72; // [rsp+A8h] [rbp-58h]
  __int64 v73; // [rsp+B0h] [rbp-50h]
  int v74; // [rsp+B8h] [rbp-48h]
  int v75; // [rsp+BCh] [rbp-44h]
  __int64 v76; // [rsp+C0h] [rbp-40h]
  __int64 v77; // [rsp+C8h] [rbp-38h]
  int *v78; // [rsp+D0h] [rbp-30h]
  __int64 v79; // [rsp+D8h] [rbp-28h]
  __int64 v80; // [rsp+E0h] [rbp-20h]
  int v81; // [rsp+E8h] [rbp-18h]
  int v82; // [rsp+ECh] [rbp-14h]
  int *v83; // [rsp+F0h] [rbp-10h]
  __int64 v84; // [rsp+F8h] [rbp-8h]
  __int64 v85; // [rsp+100h] [rbp+0h]
  int v86; // [rsp+108h] [rbp+8h]
  int v87; // [rsp+10Ch] [rbp+Ch]
  int *v88; // [rsp+110h] [rbp+10h]
  __int64 v89; // [rsp+118h] [rbp+18h]
  __int64 v90; // [rsp+120h] [rbp+20h]
  int v91; // [rsp+128h] [rbp+28h]
  int v92; // [rsp+12Ch] [rbp+2Ch]
  int *v93; // [rsp+130h] [rbp+30h]
  __int64 v94; // [rsp+138h] [rbp+38h]
  __int64 v95; // [rsp+140h] [rbp+40h]
  int v96; // [rsp+148h] [rbp+48h]
  int v97; // [rsp+14Ch] [rbp+4Ch]
  char *v98; // [rsp+150h] [rbp+50h]
  __int64 v99; // [rsp+158h] [rbp+58h]
  char *v100; // [rsp+160h] [rbp+60h]
  __int64 v101; // [rsp+168h] [rbp+68h]
  char *v102; // [rsp+170h] [rbp+70h]
  __int64 v103; // [rsp+178h] [rbp+78h]
  char *v104; // [rsp+180h] [rbp+80h]
  __int64 v105; // [rsp+188h] [rbp+88h]
  int *v106; // [rsp+190h] [rbp+90h]
  __int64 v107; // [rsp+198h] [rbp+98h]
  __int64 v108; // [rsp+1A0h] [rbp+A0h]
  int v109; // [rsp+1A8h] [rbp+A8h]
  int v110; // [rsp+1ACh] [rbp+ACh]
  __int64 *v111; // [rsp+1B0h] [rbp+B0h]
  __int64 v112; // [rsp+1B8h] [rbp+B8h]
  char *v113; // [rsp+1C0h] [rbp+C0h]
  __int64 v114; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v115; // [rsp+1D0h] [rbp+D0h]
  int v116; // [rsp+1D8h] [rbp+D8h]
  int v117; // [rsp+1DCh] [rbp+DCh]
  char *v118; // [rsp+1E0h] [rbp+E0h]
  __int64 v119; // [rsp+1E8h] [rbp+E8h]
  const wchar_t *v120; // [rsp+1F0h] [rbp+F0h]
  int v121; // [rsp+1F8h] [rbp+F8h]
  int v122; // [rsp+1FCh] [rbp+FCh]
  char *v123; // [rsp+200h] [rbp+100h]
  __int64 v124; // [rsp+208h] [rbp+108h]
  char *v125; // [rsp+210h] [rbp+110h]
  __int64 v126; // [rsp+218h] [rbp+118h]
  const wchar_t *v127; // [rsp+220h] [rbp+120h]
  int v128; // [rsp+228h] [rbp+128h]
  int v129; // [rsp+22Ch] [rbp+12Ch]
  char *v130; // [rsp+230h] [rbp+130h]
  __int64 v131; // [rsp+238h] [rbp+138h]
  char *v132; // [rsp+240h] [rbp+140h]
  __int64 v133; // [rsp+248h] [rbp+148h]
  char *v134; // [rsp+250h] [rbp+150h]
  __int64 v135; // [rsp+258h] [rbp+158h]
  char *v136; // [rsp+260h] [rbp+160h]
  __int64 v137; // [rsp+268h] [rbp+168h]
  char *v138; // [rsp+270h] [rbp+170h]
  __int64 v139; // [rsp+278h] [rbp+178h]
  char *v140; // [rsp+280h] [rbp+180h]
  __int64 v141; // [rsp+288h] [rbp+188h]
  char *v142; // [rsp+290h] [rbp+190h]
  __int64 v143; // [rsp+298h] [rbp+198h]
  char *v144; // [rsp+2A0h] [rbp+1A0h]
  __int64 v145; // [rsp+2A8h] [rbp+1A8h]
  char *v146; // [rsp+2B0h] [rbp+1B0h]
  __int64 v147; // [rsp+2B8h] [rbp+1B8h]
  char *v148; // [rsp+2C0h] [rbp+1C0h]
  __int64 v149; // [rsp+2C8h] [rbp+1C8h]
  char *v150; // [rsp+2D0h] [rbp+1D0h]
  __int64 v151; // [rsp+2D8h] [rbp+1D8h]
  char *v152; // [rsp+2E0h] [rbp+1E0h]
  __int64 v153; // [rsp+2E8h] [rbp+1E8h]

  v45 = a33;
  v61 = &a5;
  v47 = a30;
  v48 = a28;
  v63 = a6;
  v57 = 0LL;
  v64 = 2 * a5;
  v66 = &a7;
  v68 = a8;
  v59 = a4;
  v69 = 2 * a7;
  v71 = &a9;
  v73 = a10;
  v60 = 16LL;
  v74 = 2 * a9;
  v76 = a11;
  v78 = &a12;
  v80 = a13;
  v62 = 2LL;
  v81 = 2 * a12;
  v83 = &a14;
  v85 = a15;
  v65 = 0;
  v86 = 2 * a14;
  v88 = &a16;
  v90 = a17;
  v67 = 2LL;
  v91 = 2 * a16;
  v93 = &a18;
  v95 = a19;
  v70 = 0;
  v96 = 2 * a18;
  v98 = &a20;
  v100 = &a21;
  v72 = 2LL;
  v75 = 0;
  v77 = 16LL;
  v79 = 4LL;
  v82 = 0;
  v84 = 4LL;
  v87 = 0;
  v89 = 4LL;
  v92 = 0;
  v94 = 4LL;
  v97 = 0;
  v99 = 4LL;
  v101 = 4LL;
  v102 = &a22;
  v49 = 10;
  v103 = 4LL;
  v104 = &a23;
  v106 = &a24;
  v108 = a25;
  v105 = 4LL;
  v109 = 2 * a24;
  v111 = &v57;
  v113 = &a27;
  v50 = -1LL;
  v107 = 4LL;
  v110 = 0;
  v112 = 8LL;
  v114 = 8LL;
  if ( a28 )
  {
    v51 = -1LL;
    do
      ++v51;
    while ( a28[v51] );
    v52 = 2 * v51 + 2;
  }
  else
  {
    v52 = 10;
  }
  v116 = v52;
  v117 = 0;
  if ( !a28 )
    v48 = L"NULL";
  v119 = 8LL;
  v115 = v48;
  v118 = &a29;
  if ( a30 )
  {
    v53 = -1LL;
    do
      ++v53;
    while ( a30[v53] );
    v54 = 2 * v53 + 2;
  }
  else
  {
    v54 = 10;
  }
  v121 = v54;
  v122 = 0;
  if ( !a30 )
    v47 = L"NULL";
  v124 = 8LL;
  v120 = v47;
  v123 = &a31;
  v125 = &a32;
  v126 = 8LL;
  v55 = a33 == 0LL;
  if ( a33 )
  {
    do
      ++v50;
    while ( a33[v50] );
    v49 = 2 * v50 + 2;
    v55 = a33 == 0LL;
  }
  v128 = v49;
  v130 = &a34;
  v129 = 0;
  v132 = &a35;
  v131 = 8LL;
  v134 = &a36;
  if ( v55 )
    v45 = L"NULL";
  v127 = v45;
  v136 = &a37;
  v133 = 4LL;
  v138 = &a38;
  v135 = 8LL;
  v140 = &a39;
  v142 = &a40;
  v144 = &a41;
  v146 = &a42;
  v148 = &a43;
  v150 = &a44;
  v152 = &a45;
  v137 = 8LL;
  v139 = 8LL;
  v141 = 8LL;
  v143 = 8LL;
  v145 = 8LL;
  v147 = 8LL;
  v149 = 8LL;
  v151 = 8LL;
  v153 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsGeneralEventProvider_Context, &NTFS_VOLUME_MOUNTED, a3, 43LL, v58);
}
