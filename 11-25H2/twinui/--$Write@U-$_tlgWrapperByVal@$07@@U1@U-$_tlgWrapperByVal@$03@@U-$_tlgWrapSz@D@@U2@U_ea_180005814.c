/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@U5@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645634444444444444444444464AEBU?$_tlgWrapperByVal@$00@@77744@Z @ 0x180005814
 * Callers:
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x18024D3B0 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002CAC0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const CHAR **a8,
        __int64 a9,
        const CHAR **a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        const CHAR **a14,
        __int64 a15,
        const CHAR **a16,
        const WCHAR **a17,
        __int64 a18,
        const CHAR **a19,
        const WCHAR **a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        const WCHAR **a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49)
{
  __int64 v51; // rcx
  int v53; // r8d
  const WCHAR *v54; // rdx
  __int64 v55; // rax
  int v56; // eax
  const WCHAR *v57; // rdx
  __int64 v58; // rax
  int v59; // eax
  const CHAR *v60; // rdx
  __int64 v61; // rax
  int v62; // eax
  const WCHAR *v63; // rdx
  __int64 v64; // rax
  int v65; // eax
  const CHAR *v66; // rdx
  __int64 v67; // rax
  int v68; // eax
  const CHAR *v69; // rdx
  __int64 v70; // rax
  int v71; // eax
  const WCHAR *v72; // rdx
  __int64 v73; // rax
  const CHAR *v74; // rdx
  __int64 v75; // rax
  int v76; // eax
  const CHAR *v77; // rdx
  int v78; // ecx
  _BYTE v80[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v81; // [rsp+50h] [rbp-B0h]
  __int64 v82; // [rsp+58h] [rbp-A8h]
  __int64 v83; // [rsp+60h] [rbp-A0h]
  __int64 v84; // [rsp+68h] [rbp-98h]
  __int64 v85; // [rsp+70h] [rbp-90h]
  __int64 v86; // [rsp+78h] [rbp-88h]
  const CHAR *v87; // [rsp+80h] [rbp-80h]
  int v88; // [rsp+88h] [rbp-78h]
  int v89; // [rsp+8Ch] [rbp-74h]
  __int64 v90; // [rsp+90h] [rbp-70h]
  __int64 v91; // [rsp+98h] [rbp-68h]
  const CHAR *v92; // [rsp+A0h] [rbp-60h]
  int v93; // [rsp+A8h] [rbp-58h]
  int v94; // [rsp+ACh] [rbp-54h]
  __int64 v95; // [rsp+B0h] [rbp-50h]
  __int64 v96; // [rsp+B8h] [rbp-48h]
  const WCHAR *v97; // [rsp+C0h] [rbp-40h]
  int v98; // [rsp+C8h] [rbp-38h]
  int v99; // [rsp+CCh] [rbp-34h]
  __int64 v100; // [rsp+D0h] [rbp-30h]
  __int64 v101; // [rsp+D8h] [rbp-28h]
  const CHAR *v102; // [rsp+E0h] [rbp-20h]
  int v103; // [rsp+E8h] [rbp-18h]
  int v104; // [rsp+ECh] [rbp-14h]
  __int64 v105; // [rsp+F0h] [rbp-10h]
  __int64 v106; // [rsp+F8h] [rbp-8h]
  const CHAR *v107; // [rsp+100h] [rbp+0h]
  int v108; // [rsp+108h] [rbp+8h]
  int v109; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v110; // [rsp+110h] [rbp+10h]
  int v111; // [rsp+118h] [rbp+18h]
  int v112; // [rsp+11Ch] [rbp+1Ch]
  __int64 v113; // [rsp+120h] [rbp+20h]
  __int64 v114; // [rsp+128h] [rbp+28h]
  const CHAR *v115; // [rsp+130h] [rbp+30h]
  int v116; // [rsp+138h] [rbp+38h]
  int v117; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v118; // [rsp+140h] [rbp+40h]
  int v119; // [rsp+148h] [rbp+48h]
  int v120; // [rsp+14Ch] [rbp+4Ch]
  __int64 v121; // [rsp+150h] [rbp+50h]
  __int64 v122; // [rsp+158h] [rbp+58h]
  __int64 v123; // [rsp+160h] [rbp+60h]
  __int64 v124; // [rsp+168h] [rbp+68h]
  __int64 v125; // [rsp+170h] [rbp+70h]
  __int64 v126; // [rsp+178h] [rbp+78h]
  __int64 v127; // [rsp+180h] [rbp+80h]
  __int64 v128; // [rsp+188h] [rbp+88h]
  __int64 v129; // [rsp+190h] [rbp+90h]
  __int64 v130; // [rsp+198h] [rbp+98h]
  __int64 v131; // [rsp+1A0h] [rbp+A0h]
  __int64 v132; // [rsp+1A8h] [rbp+A8h]
  __int64 v133; // [rsp+1B0h] [rbp+B0h]
  __int64 v134; // [rsp+1B8h] [rbp+B8h]
  __int64 v135; // [rsp+1C0h] [rbp+C0h]
  __int64 v136; // [rsp+1C8h] [rbp+C8h]
  __int64 v137; // [rsp+1D0h] [rbp+D0h]
  __int64 v138; // [rsp+1D8h] [rbp+D8h]
  __int64 v139; // [rsp+1E0h] [rbp+E0h]
  __int64 v140; // [rsp+1E8h] [rbp+E8h]
  __int64 v141; // [rsp+1F0h] [rbp+F0h]
  __int64 v142; // [rsp+1F8h] [rbp+F8h]
  __int64 v143; // [rsp+200h] [rbp+100h]
  __int64 v144; // [rsp+208h] [rbp+108h]
  __int64 v145; // [rsp+210h] [rbp+110h]
  __int64 v146; // [rsp+218h] [rbp+118h]
  __int64 v147; // [rsp+220h] [rbp+120h]
  __int64 v148; // [rsp+228h] [rbp+128h]
  __int64 v149; // [rsp+230h] [rbp+130h]
  __int64 v150; // [rsp+238h] [rbp+138h]
  __int64 v151; // [rsp+240h] [rbp+140h]
  __int64 v152; // [rsp+248h] [rbp+148h]
  __int64 v153; // [rsp+250h] [rbp+150h]
  __int64 v154; // [rsp+258h] [rbp+158h]
  __int64 v155; // [rsp+260h] [rbp+160h]
  __int64 v156; // [rsp+268h] [rbp+168h]
  __int64 v157; // [rsp+270h] [rbp+170h]
  __int64 v158; // [rsp+278h] [rbp+178h]
  __int64 v159; // [rsp+280h] [rbp+180h]
  __int64 v160; // [rsp+288h] [rbp+188h]
  __int64 v161; // [rsp+290h] [rbp+190h]
  __int64 v162; // [rsp+298h] [rbp+198h]
  const WCHAR *v163; // [rsp+2A0h] [rbp+1A0h]
  int v164; // [rsp+2A8h] [rbp+1A8h]
  int v165; // [rsp+2ACh] [rbp+1ACh]
  __int64 v166; // [rsp+2B0h] [rbp+1B0h]
  __int64 v167; // [rsp+2B8h] [rbp+1B8h]
  __int64 v168; // [rsp+2C0h] [rbp+1C0h]
  __int64 v169; // [rsp+2C8h] [rbp+1C8h]
  __int64 v170; // [rsp+2D0h] [rbp+1D0h]
  __int64 v171; // [rsp+2D8h] [rbp+1D8h]
  __int64 v172; // [rsp+2E0h] [rbp+1E0h]
  __int64 v173; // [rsp+2E8h] [rbp+1E8h]
  __int64 v174; // [rsp+2F0h] [rbp+1F0h]
  __int64 v175; // [rsp+2F8h] [rbp+1F8h]
  __int64 v176; // [rsp+300h] [rbp+200h]
  __int64 v177; // [rsp+308h] [rbp+208h]
  __int64 v178; // [rsp+310h] [rbp+210h]
  __int64 v179; // [rsp+318h] [rbp+218h]

  v178 = a49;
  v176 = a48;
  v51 = -1LL;
  v174 = a47;
  v53 = 2;
  v172 = a46;
  v170 = a45;
  v168 = a44;
  v166 = a43;
  v179 = 4LL;
  v177 = 4LL;
  v175 = 1LL;
  v54 = *a42;
  v173 = 1LL;
  v171 = 1LL;
  v169 = 1LL;
  v167 = 4LL;
  if ( v54 )
  {
    v55 = -1LL;
    do
      ++v55;
    while ( v54[v55] );
    v56 = 2 * v55 + 2;
  }
  else
  {
    v54 = &pszDefault;
    v56 = 2;
  }
  v164 = v56;
  v161 = a41;
  v159 = a40;
  v157 = a39;
  v155 = a38;
  v153 = a37;
  v151 = a36;
  v149 = a35;
  v147 = a34;
  v145 = a33;
  v143 = a32;
  v141 = a31;
  v139 = a30;
  v137 = a29;
  v135 = a28;
  v133 = a27;
  v131 = a26;
  v129 = a25;
  v127 = a24;
  v125 = a23;
  v123 = a22;
  v121 = a21;
  v163 = v54;
  v165 = 0;
  v162 = 4LL;
  v57 = *a20;
  v160 = 4LL;
  v158 = 4LL;
  v156 = 4LL;
  v154 = 4LL;
  v152 = 4LL;
  v150 = 4LL;
  v148 = 4LL;
  v146 = 4LL;
  v144 = 4LL;
  v142 = 4LL;
  v140 = 4LL;
  v138 = 4LL;
  v136 = 4LL;
  v134 = 4LL;
  v132 = 4LL;
  v130 = 4LL;
  v128 = 4LL;
  v126 = 4LL;
  v124 = 4LL;
  v122 = 8LL;
  if ( v57 )
  {
    v58 = -1LL;
    do
      ++v58;
    while ( v57[v58] );
    v59 = 2 * v58 + 2;
  }
  else
  {
    v57 = &pszDefault;
    v59 = 2;
  }
  v119 = v59;
  v118 = v57;
  v120 = 0;
  v60 = *a19;
  if ( *a19 )
  {
    v61 = -1LL;
    do
      ++v61;
    while ( v60[v61] );
    v62 = v61 + 1;
  }
  else
  {
    v60 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v62 = 1;
  }
  v116 = v62;
  v113 = a18;
  v115 = v60;
  v117 = 0;
  v114 = 4LL;
  v63 = *a17;
  if ( *a17 )
  {
    v64 = -1LL;
    do
      ++v64;
    while ( v63[v64] );
    v65 = 2 * v64 + 2;
  }
  else
  {
    v63 = &pszDefault;
    v65 = 2;
  }
  v111 = v65;
  v110 = v63;
  v112 = 0;
  v66 = *a16;
  if ( *a16 )
  {
    v67 = -1LL;
    do
      ++v67;
    while ( v66[v67] );
    v68 = v67 + 1;
  }
  else
  {
    v66 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v68 = 1;
  }
  v108 = v68;
  v105 = a15;
  v107 = v66;
  v109 = 0;
  v106 = 4LL;
  v69 = *a14;
  if ( *a14 )
  {
    v70 = -1LL;
    do
      ++v70;
    while ( v69[v70] );
    v71 = v70 + 1;
  }
  else
  {
    v69 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v71 = 1;
  }
  v103 = v71;
  v100 = a13;
  v102 = v69;
  v104 = 0;
  v101 = 4LL;
  v72 = *a12;
  if ( *a12 )
  {
    v73 = -1LL;
    do
      ++v73;
    while ( v72[v73] );
    v53 = 2 * v73 + 2;
  }
  else
  {
    v72 = &pszDefault;
  }
  v95 = a11;
  v97 = v72;
  v98 = v53;
  v99 = 0;
  v74 = *a10;
  v96 = 4LL;
  if ( v74 )
  {
    v75 = -1LL;
    do
      ++v75;
    while ( v74[v75] );
    v76 = v75 + 1;
  }
  else
  {
    v74 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v76 = 1;
  }
  v93 = v76;
  v90 = a9;
  v92 = v74;
  v94 = 0;
  v91 = 4LL;
  v77 = *a8;
  if ( *a8 )
  {
    do
      ++v51;
    while ( v77[v51] );
    v78 = v51 + 1;
  }
  else
  {
    v77 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v78 = 1;
  }
  v85 = a7;
  v83 = a6;
  v81 = a5;
  v87 = v77;
  v88 = v78;
  v89 = 0;
  v86 = 4LL;
  v84 = 8LL;
  v82 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 47, v80);
}
