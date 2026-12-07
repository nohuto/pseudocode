/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhXR84_EtwWriteTransfer
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxzxzxzqxxxxzxxzxzxzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhXR84_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const wchar_t *a6,
        char a7,
        const wchar_t *a8,
        const wchar_t *a9,
        const wchar_t *a10,
        const wchar_t *a11,
        const wchar_t *a12,
        char a13,
        __int64 a14,
        char a15,
        char a16,
        const wchar_t *a17,
        char a18,
        const wchar_t *a19,
        char a20,
        const wchar_t *a21,
        char a22,
        const wchar_t *a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        const wchar_t *a29,
        char a30,
        char a31,
        const wchar_t *a32,
        char a33,
        const wchar_t *a34,
        char a35,
        const wchar_t *a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46,
        char a47,
        char a48,
        char a49,
        char a50,
        char a51,
        char a52,
        char a53,
        char a54,
        char a55,
        char a56,
        char a57,
        char a58,
        char a59,
        char a60,
        char a61,
        char a62,
        char a63)
{
  char a64; // [rsp+7E0h] [rbp+6D8h] BYREF
  const wchar_t *v64; // r8
  __int64 v65; // rcx
  const wchar_t *v66; // r12
  const wchar_t *v67; // r15
  const wchar_t *v68; // rsi
  const wchar_t *v69; // r14
  const wchar_t *v70; // rdi
  const wchar_t *v71; // rbx
  const wchar_t *v72; // r11
  const wchar_t *v73; // r10
  int v74; // edx
  __int64 v75; // rax
  unsigned int v76; // eax
  __int64 v77; // rax
  int v78; // eax
  __int64 v79; // rax
  int v80; // eax
  __int64 v81; // rax
  int v82; // eax
  __int64 v83; // rax
  int v84; // eax
  __int64 v85; // rax
  int v86; // eax
  __int64 v87; // rax
  int v88; // eax
  __int64 v89; // rax
  int v90; // eax
  __int64 v91; // rax
  int v92; // eax
  const wchar_t *v93; // r8
  __int64 v94; // rax
  int v95; // eax
  const wchar_t *v96; // r8
  __int64 v97; // rax
  int v98; // eax
  const wchar_t *v99; // r8
  __int64 v100; // rax
  int v101; // eax
  const wchar_t *v102; // r13
  __int64 v103; // rax
  int v104; // eax
  const wchar_t *v105; // rax
  bool v106; // zf
  _EVENT_DATA_DESCRIPTOR v108; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v109; // [rsp+48h] [rbp-C0h]
  __int64 v110; // [rsp+50h] [rbp-B8h]
  __int64 v111; // [rsp+58h] [rbp-B0h]
  __int64 v112; // [rsp+60h] [rbp-A8h]
  const wchar_t *v113; // [rsp+68h] [rbp-A0h]
  __int64 v114; // [rsp+70h] [rbp-98h]
  char *v115; // [rsp+78h] [rbp-90h]
  __int64 v116; // [rsp+80h] [rbp-88h]
  const wchar_t *v117; // [rsp+88h] [rbp-80h]
  int v118; // [rsp+90h] [rbp-78h]
  int v119; // [rsp+94h] [rbp-74h]
  const wchar_t *v120; // [rsp+98h] [rbp-70h]
  int v121; // [rsp+A0h] [rbp-68h]
  int v122; // [rsp+A4h] [rbp-64h]
  const wchar_t *v123; // [rsp+A8h] [rbp-60h]
  int v124; // [rsp+B0h] [rbp-58h]
  int v125; // [rsp+B4h] [rbp-54h]
  const wchar_t *v126; // [rsp+B8h] [rbp-50h]
  int v127; // [rsp+C0h] [rbp-48h]
  int v128; // [rsp+C4h] [rbp-44h]
  const wchar_t *v129; // [rsp+C8h] [rbp-40h]
  int v130; // [rsp+D0h] [rbp-38h]
  int v131; // [rsp+D4h] [rbp-34h]
  char *v132; // [rsp+D8h] [rbp-30h]
  __int64 v133; // [rsp+E0h] [rbp-28h]
  __int64 v134; // [rsp+E8h] [rbp-20h]
  __int64 v135; // [rsp+F0h] [rbp-18h]
  char *v136; // [rsp+F8h] [rbp-10h]
  __int64 v137; // [rsp+100h] [rbp-8h]
  char *v138; // [rsp+108h] [rbp+0h]
  __int64 v139; // [rsp+110h] [rbp+8h]
  const wchar_t *v140; // [rsp+118h] [rbp+10h]
  int v141; // [rsp+120h] [rbp+18h]
  int v142; // [rsp+124h] [rbp+1Ch]
  char *v143; // [rsp+128h] [rbp+20h]
  __int64 v144; // [rsp+130h] [rbp+28h]
  const wchar_t *v145; // [rsp+138h] [rbp+30h]
  int v146; // [rsp+140h] [rbp+38h]
  int v147; // [rsp+144h] [rbp+3Ch]
  char *v148; // [rsp+148h] [rbp+40h]
  __int64 v149; // [rsp+150h] [rbp+48h]
  const wchar_t *v150; // [rsp+158h] [rbp+50h]
  int v151; // [rsp+160h] [rbp+58h]
  int v152; // [rsp+164h] [rbp+5Ch]
  char *v153; // [rsp+168h] [rbp+60h]
  __int64 v154; // [rsp+170h] [rbp+68h]
  const wchar_t *v155; // [rsp+178h] [rbp+70h]
  int v156; // [rsp+180h] [rbp+78h]
  int v157; // [rsp+184h] [rbp+7Ch]
  char *v158; // [rsp+188h] [rbp+80h]
  __int64 v159; // [rsp+190h] [rbp+88h]
  char *v160; // [rsp+198h] [rbp+90h]
  __int64 v161; // [rsp+1A0h] [rbp+98h]
  char *v162; // [rsp+1A8h] [rbp+A0h]
  __int64 v163; // [rsp+1B0h] [rbp+A8h]
  char *v164; // [rsp+1B8h] [rbp+B0h]
  __int64 v165; // [rsp+1C0h] [rbp+B8h]
  char *v166; // [rsp+1C8h] [rbp+C0h]
  __int64 v167; // [rsp+1D0h] [rbp+C8h]
  const wchar_t *v168; // [rsp+1D8h] [rbp+D0h]
  int v169; // [rsp+1E0h] [rbp+D8h]
  int v170; // [rsp+1E4h] [rbp+DCh]
  char *v171; // [rsp+1E8h] [rbp+E0h]
  __int64 v172; // [rsp+1F0h] [rbp+E8h]
  char *v173; // [rsp+1F8h] [rbp+F0h]
  __int64 v174; // [rsp+200h] [rbp+F8h]
  const wchar_t *v175; // [rsp+208h] [rbp+100h]
  int v176; // [rsp+210h] [rbp+108h]
  int v177; // [rsp+214h] [rbp+10Ch]
  char *v178; // [rsp+218h] [rbp+110h]
  __int64 v179; // [rsp+220h] [rbp+118h]
  const wchar_t *v180; // [rsp+228h] [rbp+120h]
  int v181; // [rsp+230h] [rbp+128h]
  int v182; // [rsp+234h] [rbp+12Ch]
  char *v183; // [rsp+238h] [rbp+130h]
  __int64 v184; // [rsp+240h] [rbp+138h]
  const wchar_t *v185; // [rsp+248h] [rbp+140h]
  int v186; // [rsp+250h] [rbp+148h]
  int v187; // [rsp+254h] [rbp+14Ch]
  char *v188; // [rsp+258h] [rbp+150h]
  __int64 v189; // [rsp+260h] [rbp+158h]
  char *v190; // [rsp+268h] [rbp+160h]
  __int64 v191; // [rsp+270h] [rbp+168h]
  char *v192; // [rsp+278h] [rbp+170h]
  __int64 v193; // [rsp+280h] [rbp+178h]
  char *v194; // [rsp+288h] [rbp+180h]
  __int64 v195; // [rsp+290h] [rbp+188h]
  char *v196; // [rsp+298h] [rbp+190h]
  __int64 v197; // [rsp+2A0h] [rbp+198h]
  char *v198; // [rsp+2A8h] [rbp+1A0h]
  __int64 v199; // [rsp+2B0h] [rbp+1A8h]
  char *v200; // [rsp+2B8h] [rbp+1B0h]
  __int64 v201; // [rsp+2C0h] [rbp+1B8h]
  char *v202; // [rsp+2C8h] [rbp+1C0h]
  __int64 v203; // [rsp+2D0h] [rbp+1C8h]
  char *v204; // [rsp+2D8h] [rbp+1D0h]
  __int64 v205; // [rsp+2E0h] [rbp+1D8h]
  char *v206; // [rsp+2E8h] [rbp+1E0h]
  __int64 v207; // [rsp+2F0h] [rbp+1E8h]
  char *v208; // [rsp+2F8h] [rbp+1F0h]
  __int64 v209; // [rsp+300h] [rbp+1F8h]
  char *v210; // [rsp+308h] [rbp+200h]
  __int64 v211; // [rsp+310h] [rbp+208h]
  char *v212; // [rsp+318h] [rbp+210h]
  __int64 v213; // [rsp+320h] [rbp+218h]
  char *v214; // [rsp+328h] [rbp+220h]
  __int64 v215; // [rsp+330h] [rbp+228h]
  char *v216; // [rsp+338h] [rbp+230h]
  __int64 v217; // [rsp+340h] [rbp+238h]
  char *v218; // [rsp+348h] [rbp+240h]
  __int64 v219; // [rsp+350h] [rbp+248h]
  char *v220; // [rsp+358h] [rbp+250h]
  __int64 v221; // [rsp+360h] [rbp+258h]
  char *v222; // [rsp+368h] [rbp+260h]
  __int64 v223; // [rsp+370h] [rbp+268h]
  char *v224; // [rsp+378h] [rbp+270h]
  __int64 v225; // [rsp+380h] [rbp+278h]
  char *v226; // [rsp+388h] [rbp+280h]
  __int64 v227; // [rsp+390h] [rbp+288h]
  char *v228; // [rsp+398h] [rbp+290h]
  __int64 v229; // [rsp+3A0h] [rbp+298h]
  char *v230; // [rsp+3A8h] [rbp+2A0h]
  __int64 v231; // [rsp+3B0h] [rbp+2A8h]
  char *v232; // [rsp+3B8h] [rbp+2B0h]
  __int64 v233; // [rsp+3C0h] [rbp+2B8h]
  char *v234; // [rsp+3C8h] [rbp+2C0h]
  __int64 v235; // [rsp+3D0h] [rbp+2C8h]
  char *v236; // [rsp+3D8h] [rbp+2D0h]
  __int64 v237; // [rsp+3E0h] [rbp+2D8h]
  char *v238; // [rsp+3E8h] [rbp+2E0h]
  __int64 v239; // [rsp+3F0h] [rbp+2E8h]
  char *v240; // [rsp+3F8h] [rbp+2F0h]
  __int64 v241; // [rsp+400h] [rbp+2F8h]
  char *v242; // [rsp+408h] [rbp+300h]
  __int64 v243; // [rsp+410h] [rbp+308h]
  unsigned __int64 *v244; // [rsp+418h] [rbp+310h]
  __int64 v245; // [rsp+420h] [rbp+318h]
  unsigned __int64 *v246; // [rsp+428h] [rbp+320h]
  __int64 v247; // [rsp+430h] [rbp+328h]
  unsigned __int64 *v248; // [rsp+438h] [rbp+330h]
  __int64 v249; // [rsp+440h] [rbp+338h]
  unsigned __int64 *v250; // [rsp+448h] [rbp+340h]
  __int64 v251; // [rsp+450h] [rbp+348h]
  unsigned __int64 *v252; // [rsp+458h] [rbp+350h]
  __int64 v253; // [rsp+460h] [rbp+358h]
  unsigned __int64 *v254; // [rsp+468h] [rbp+360h]
  __int64 v255; // [rsp+470h] [rbp+368h]
  unsigned __int64 *v256; // [rsp+478h] [rbp+370h]
  __int64 v257; // [rsp+480h] [rbp+378h]
  unsigned __int64 *v258; // [rsp+488h] [rbp+380h]
  __int64 v259; // [rsp+490h] [rbp+388h]
  unsigned __int64 *v260; // [rsp+498h] [rbp+390h]
  __int64 v261; // [rsp+4A0h] [rbp+398h]
  unsigned __int64 *v262; // [rsp+4A8h] [rbp+3A0h]
  __int64 v263; // [rsp+4B0h] [rbp+3A8h]
  unsigned __int64 *v264; // [rsp+4B8h] [rbp+3B0h]
  __int64 v265; // [rsp+4C0h] [rbp+3B8h]
  unsigned __int64 *v266; // [rsp+4C8h] [rbp+3C0h]
  __int64 v267; // [rsp+4D0h] [rbp+3C8h]
  unsigned __int64 *v268; // [rsp+4D8h] [rbp+3D0h]
  __int64 v269; // [rsp+4E0h] [rbp+3D8h]
  unsigned __int64 *v270; // [rsp+4E8h] [rbp+3E0h]
  __int64 v271; // [rsp+4F0h] [rbp+3E8h]
  unsigned __int64 *v272; // [rsp+4F8h] [rbp+3F0h]
  __int64 v273; // [rsp+500h] [rbp+3F8h]
  unsigned __int64 *v274; // [rsp+508h] [rbp+400h]
  __int64 v275; // [rsp+510h] [rbp+408h]
  unsigned __int64 *v276; // [rsp+518h] [rbp+410h]
  __int64 v277; // [rsp+520h] [rbp+418h]
  unsigned __int64 *v278; // [rsp+528h] [rbp+420h]
  __int64 v279; // [rsp+530h] [rbp+428h]
  unsigned __int64 *v280; // [rsp+538h] [rbp+430h]
  __int64 v281; // [rsp+540h] [rbp+438h]
  unsigned __int64 *v282; // [rsp+548h] [rbp+440h]
  __int64 v283; // [rsp+550h] [rbp+448h]
  unsigned __int64 *v284; // [rsp+558h] [rbp+450h]
  __int64 v285; // [rsp+560h] [rbp+458h]
  unsigned __int64 *v286; // [rsp+568h] [rbp+460h]
  __int64 v287; // [rsp+570h] [rbp+468h]
  unsigned __int64 *v288; // [rsp+578h] [rbp+470h]
  __int64 v289; // [rsp+580h] [rbp+478h]
  unsigned __int64 *v290; // [rsp+588h] [rbp+480h]
  __int64 v291; // [rsp+590h] [rbp+488h]
  unsigned __int64 v292; // [rsp+598h] [rbp+490h]
  int v293; // [rsp+5A0h] [rbp+498h]
  int v294; // [rsp+5A4h] [rbp+49Ch]

  v64 = a6;
  v65 = -1LL;
  v66 = a21;
  v67 = a19;
  v68 = a17;
  v69 = a12;
  v70 = a11;
  v71 = a10;
  v72 = a9;
  v73 = a8;
  v109 = a4;
  v110 = 16LL;
  v111 = a5;
  v112 = 8LL;
  v74 = 10;
  if ( a6 )
  {
    v75 = -1LL;
    do
    {
      ++v75;
    }
    while ( a6[v75] );
    v76 = 2 * v75 + 2;
  }
  else
  {
    v76 = 10;
  }
  v114 = v76;
  if ( !a6 )
  {
    v64 = L"NULL";
  }
  v116 = 4LL;
  v113 = v64;
  v115 = &a7;
  if ( a8 )
  {
    v77 = -1LL;
    do
    {
      ++v77;
    }
    while ( a8[v77] );
    v78 = 2 * v77 + 2;
  }
  else
  {
    v78 = 10;
  }
  v118 = v78;
  v119 = 0;
  if ( !a8 )
  {
    v73 = L"NULL";
  }
  v117 = v73;
  if ( a9 )
  {
    v79 = -1LL;
    do
    {
      ++v79;
    }
    while ( a9[v79] );
    v80 = 2 * v79 + 2;
  }
  else
  {
    v80 = 10;
  }
  v121 = v80;
  v122 = 0;
  if ( !a9 )
  {
    v72 = L"NULL";
  }
  v120 = v72;
  if ( a10 )
  {
    v81 = -1LL;
    do
    {
      ++v81;
    }
    while ( a10[v81] );
    v82 = 2 * v81 + 2;
  }
  else
  {
    v82 = 10;
  }
  v124 = v82;
  v125 = 0;
  if ( !a10 )
  {
    v71 = L"NULL";
  }
  v123 = v71;
  if ( a11 )
  {
    v83 = -1LL;
    do
    {
      ++v83;
    }
    while ( a11[v83] );
    v84 = 2 * v83 + 2;
  }
  else
  {
    v84 = 10;
  }
  v127 = v84;
  v128 = 0;
  if ( !a11 )
  {
    v70 = L"NULL";
  }
  v126 = v70;
  if ( a12 )
  {
    v85 = -1LL;
    do
    {
      ++v85;
    }
    while ( a12[v85] );
    v86 = 2 * v85 + 2;
  }
  else
  {
    v86 = 10;
  }
  v130 = v86;
  v131 = 0;
  v132 = &a13;
  if ( !a12 )
  {
    v69 = L"NULL";
  }
  v134 = a14;
  v136 = &a15;
  v138 = &a16;
  v129 = v69;
  v133 = 4LL;
  v135 = 16LL;
  v137 = 4LL;
  v139 = 4LL;
  if ( a17 )
  {
    v87 = -1LL;
    do
    {
      ++v87;
    }
    while ( a17[v87] );
    v88 = 2 * v87 + 2;
  }
  else
  {
    v88 = 10;
  }
  v141 = v88;
  v142 = 0;
  if ( !a17 )
  {
    v68 = L"NULL";
  }
  v143 = &a18;
  v140 = v68;
  v144 = 8LL;
  if ( a19 )
  {
    v89 = -1LL;
    do
    {
      ++v89;
    }
    while ( a19[v89] );
    v90 = 2 * v89 + 2;
  }
  else
  {
    v90 = 10;
  }
  v146 = v90;
  v147 = 0;
  if ( !a19 )
  {
    v67 = L"NULL";
  }
  v148 = &a20;
  v145 = v67;
  v149 = 8LL;
  if ( a21 )
  {
    v91 = -1LL;
    do
    {
      ++v91;
    }
    while ( a21[v91] );
    v92 = 2 * v91 + 2;
  }
  else
  {
    v92 = 10;
  }
  v93 = a23;
  v151 = v92;
  if ( !a21 )
  {
    v66 = L"NULL";
  }
  v152 = 0;
  v150 = v66;
  v153 = &a22;
  v154 = 8LL;
  if ( a23 )
  {
    v94 = -1LL;
    do
    {
      ++v94;
    }
    while ( a23[v94] );
    v95 = 2 * v94 + 2;
  }
  else
  {
    v95 = 10;
  }
  v156 = v95;
  v157 = 0;
  v158 = &a24;
  if ( !a23 )
  {
    v93 = L"NULL";
  }
  v155 = v93;
  v96 = a29;
  v160 = &a25;
  v162 = &a26;
  v164 = &a27;
  v166 = &a28;
  v159 = 4LL;
  v161 = 8LL;
  v163 = 8LL;
  v165 = 8LL;
  v167 = 8LL;
  if ( a29 )
  {
    v97 = -1LL;
    do
    {
      ++v97;
    }
    while ( a29[v97] );
    v98 = 2 * v97 + 2;
  }
  else
  {
    v98 = 10;
  }
  v169 = v98;
  v170 = 0;
  if ( !a29 )
  {
    v96 = L"NULL";
  }
  v171 = &a30;
  v168 = v96;
  v99 = a32;
  v172 = 8LL;
  v173 = &a31;
  v174 = 8LL;
  if ( a32 )
  {
    v100 = -1LL;
    do
    {
      ++v100;
    }
    while ( a32[v100] );
    v101 = 2 * v100 + 2;
  }
  else
  {
    v101 = 10;
  }
  v102 = a34;
  v176 = v101;
  if ( !a32 )
  {
    v99 = L"NULL";
  }
  v177 = 0;
  v175 = v99;
  v178 = &a33;
  v179 = 8LL;
  if ( a34 )
  {
    v103 = -1LL;
    do
    {
      ++v103;
    }
    while ( a34[v103] );
    v104 = 2 * v103 + 2;
  }
  else
  {
    v104 = 10;
  }
  v181 = v104;
  v182 = 0;
  if ( !a34 )
  {
    v102 = L"NULL";
  }
  v183 = &a35;
  v105 = a36;
  v180 = v102;
  v184 = 8LL;
  v106 = a36 == 0LL;
  if ( a36 )
  {
    do
    {
      ++v65;
    }
    while ( a36[v65] );
    v74 = 2 * v65 + 2;
    v106 = a36 == 0LL;
  }
  if ( v106 )
  {
    v105 = L"NULL";
  }
  v186 = v74;
  v185 = v105;
  v188 = &a37;
  v190 = &a38;
  v192 = &a39;
  v194 = &a40;
  v196 = &a41;
  v198 = &a42;
  v200 = &a43;
  v202 = &a44;
  v204 = &a45;
  v206 = &a46;
  v208 = &a47;
  v210 = &a48;
  v212 = &a49;
  v214 = &a50;
  v216 = &a51;
  v218 = &a52;
  v220 = &a53;
  v222 = &a54;
  v224 = &a55;
  v226 = &a56;
  v228 = &a57;
  v230 = &a58;
  v232 = &a59;
  v234 = &a60;
  v236 = &a61;
  v238 = &a62;
  v187 = 0;
  v189 = 8LL;
  v191 = 8LL;
  v193 = 8LL;
  v195 = 8LL;
  v197 = 8LL;
  v199 = 8LL;
  v201 = 8LL;
  v203 = 8LL;
  v205 = 8LL;
  v207 = 8LL;
  v209 = 8LL;
  v211 = 8LL;
  v213 = 8LL;
  v215 = 8LL;
  v217 = 8LL;
  v219 = 8LL;
  v221 = 8LL;
  v223 = 8LL;
  v225 = 8LL;
  v227 = 8LL;
  v229 = 8LL;
  v231 = 8LL;
  v233 = 8LL;
  v235 = 8LL;
  v237 = 8LL;
  v239 = 8LL;
  v240 = &a63;
  v242 = &a64;
  v244 = &STACK[0x7E8];
  v246 = &STACK[0x7F0];
  v248 = &STACK[0x7F8];
  v250 = &STACK[0x800];
  v252 = &STACK[0x808];
  v254 = &STACK[0x810];
  v256 = &STACK[0x818];
  v258 = &STACK[0x820];
  v260 = &STACK[0x828];
  v262 = &STACK[0x830];
  v264 = &STACK[0x838];
  v266 = &STACK[0x840];
  v268 = &STACK[0x848];
  v270 = &STACK[0x850];
  v272 = &STACK[0x858];
  v274 = &STACK[0x860];
  v276 = &STACK[0x868];
  v278 = &STACK[0x870];
  v280 = &STACK[0x878];
  v282 = &STACK[0x880];
  v284 = &STACK[0x888];
  v286 = &STACK[0x890];
  v288 = &STACK[0x898];
  v290 = &STACK[0x8A0];
  v292 = STACK[0x8A8];
  v241 = 8LL;
  v243 = 8LL;
  v245 = 8LL;
  v247 = 8LL;
  v249 = 8LL;
  v251 = 8LL;
  v253 = 8LL;
  v255 = 8LL;
  v257 = 8LL;
  v259 = 8LL;
  v261 = 8LL;
  v263 = 8LL;
  v265 = 8LL;
  v267 = 8LL;
  v269 = 8LL;
  v271 = 8LL;
  v273 = 8LL;
  v275 = 8LL;
  v277 = 8LL;
  v279 = 8LL;
  v281 = 8LL;
  v283 = 8LL;
  v285 = 8LL;
  v287 = 8LL;
  v289 = 8LL;
  v291 = 2LL;
  v293 = 8 * LOWORD(STACK[0x8A0]);
  v294 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_IO_TYPE_LATENCY_SUMMARY_EXTENTS_16,
           0LL,
           0x57u,
           &v108);
}
