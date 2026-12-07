/*
 * XREFs of Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled
 * Callers:
 *     Controller_CheckHealth
 *     Controller_LogDiagnosticsOnD0Exit
 *     Controller_WdfEvtDeviceD0Exit
 *     Controller_WdfEvtWatchdogTimerFunc
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline
 *     Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled(__int64 a1)
{
  _DWORD *v1; // rax
  int v3; // edi
  int v4; // esi
  int v5; // r14d
  int v6; // r15d
  int v7; // r12d
  int v8; // r13d
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  int v13; // r11d
  __int64 v14; // r9
  int v15; // r10d
  __int64 result; // rax
  char v17; // [rsp+38h] [rbp-D0h] BYREF
  char v18; // [rsp+39h] [rbp-CFh] BYREF
  char v19; // [rsp+3Ah] [rbp-CEh] BYREF
  char v20; // [rsp+3Bh] [rbp-CDh] BYREF
  char v21; // [rsp+3Ch] [rbp-CCh] BYREF
  char v22; // [rsp+3Dh] [rbp-CBh] BYREF
  char v23; // [rsp+3Eh] [rbp-CAh] BYREF
  __int16 v24; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28; // [rsp+50h] [rbp-B8h] BYREF
  int v29; // [rsp+54h] [rbp-B4h] BYREF
  int v30; // [rsp+58h] [rbp-B0h] BYREF
  int v31; // [rsp+5Ch] [rbp-ACh] BYREF
  int v32; // [rsp+60h] [rbp-A8h] BYREF
  int v33; // [rsp+64h] [rbp-A4h] BYREF
  int v34; // [rsp+68h] [rbp-A0h] BYREF
  int v35; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v36; // [rsp+70h] [rbp-98h] BYREF
  int v37; // [rsp+74h] [rbp-94h] BYREF
  int v38; // [rsp+78h] [rbp-90h] BYREF
  int v39; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v40; // [rsp+80h] [rbp-88h] BYREF
  int v41; // [rsp+84h] [rbp-84h] BYREF
  int v42; // [rsp+88h] [rbp-80h] BYREF
  int v43; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v44; // [rsp+90h] [rbp-78h] BYREF
  int v45; // [rsp+94h] [rbp-74h] BYREF
  int v46; // [rsp+98h] [rbp-70h] BYREF
  int v47; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v48; // [rsp+A0h] [rbp-68h] BYREF
  int v49; // [rsp+A4h] [rbp-64h] BYREF
  int v50; // [rsp+A8h] [rbp-60h] BYREF
  int v51; // [rsp+ACh] [rbp-5Ch] BYREF
  int v52; // [rsp+B0h] [rbp-58h] BYREF
  int v53; // [rsp+B4h] [rbp-54h] BYREF
  int v54; // [rsp+B8h] [rbp-50h] BYREF
  int v55; // [rsp+BCh] [rbp-4Ch] BYREF
  int v56; // [rsp+C0h] [rbp-48h] BYREF
  int v57; // [rsp+C4h] [rbp-44h] BYREF
  int v58; // [rsp+C8h] [rbp-40h] BYREF
  int v59; // [rsp+CCh] [rbp-3Ch] BYREF
  int v60; // [rsp+D0h] [rbp-38h] BYREF
  int v61; // [rsp+D4h] [rbp-34h] BYREF
  int v62; // [rsp+D8h] [rbp-30h] BYREF
  int v63; // [rsp+DCh] [rbp-2Ch] BYREF
  int v64; // [rsp+E0h] [rbp-28h] BYREF
  int v65; // [rsp+E4h] [rbp-24h] BYREF
  int v66; // [rsp+E8h] [rbp-20h] BYREF
  int v67; // [rsp+ECh] [rbp-1Ch] BYREF
  int v68; // [rsp+F0h] [rbp-18h] BYREF
  int v69; // [rsp+F4h] [rbp-14h] BYREF
  int v70; // [rsp+F8h] [rbp-10h] BYREF
  int v71; // [rsp+FCh] [rbp-Ch] BYREF
  int v72; // [rsp+100h] [rbp-8h] BYREF
  int v73; // [rsp+104h] [rbp-4h] BYREF
  __int64 v74; // [rsp+108h] [rbp+0h] BYREF
  __int64 v75; // [rsp+110h] [rbp+8h] BYREF
  __int64 v76; // [rsp+118h] [rbp+10h] BYREF
  __int64 v77; // [rsp+120h] [rbp+18h] BYREF
  _EVENT_DATA_DESCRIPTOR v78; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v79; // [rsp+148h] [rbp+40h]
  int v80; // [rsp+150h] [rbp+48h]
  int v81; // [rsp+154h] [rbp+4Ch]
  int *v82; // [rsp+158h] [rbp+50h]
  int v83; // [rsp+160h] [rbp+58h]
  int v84; // [rsp+164h] [rbp+5Ch]
  char *v85; // [rsp+168h] [rbp+60h]
  int v86; // [rsp+170h] [rbp+68h]
  int v87; // [rsp+174h] [rbp+6Ch]
  char *v88; // [rsp+178h] [rbp+70h]
  int v89; // [rsp+180h] [rbp+78h]
  int v90; // [rsp+184h] [rbp+7Ch]
  int *v91; // [rsp+188h] [rbp+80h]
  int v92; // [rsp+190h] [rbp+88h]
  int v93; // [rsp+194h] [rbp+8Ch]
  __int16 *v94; // [rsp+198h] [rbp+90h]
  int v95; // [rsp+1A0h] [rbp+98h]
  int v96; // [rsp+1A4h] [rbp+9Ch]
  __int16 *v97; // [rsp+1A8h] [rbp+A0h]
  int v98; // [rsp+1B0h] [rbp+A8h]
  int v99; // [rsp+1B4h] [rbp+ACh]
  int *v100; // [rsp+1B8h] [rbp+B0h]
  int v101; // [rsp+1C0h] [rbp+B8h]
  int v102; // [rsp+1C4h] [rbp+BCh]
  int *v103; // [rsp+1C8h] [rbp+C0h]
  int v104; // [rsp+1D0h] [rbp+C8h]
  int v105; // [rsp+1D4h] [rbp+CCh]
  char *v106; // [rsp+1D8h] [rbp+D0h]
  int v107; // [rsp+1E0h] [rbp+D8h]
  int v108; // [rsp+1E4h] [rbp+DCh]
  char v109[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char v110[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  char v111[16]; // [rsp+208h] [rbp+100h] BYREF
  __int64 *v112; // [rsp+218h] [rbp+110h]
  __int64 v113; // [rsp+220h] [rbp+118h]
  int *v114; // [rsp+228h] [rbp+120h]
  __int64 v115; // [rsp+230h] [rbp+128h]
  int *v116; // [rsp+238h] [rbp+130h]
  __int64 v117; // [rsp+240h] [rbp+138h]
  int *v118; // [rsp+248h] [rbp+140h]
  __int64 v119; // [rsp+250h] [rbp+148h]
  char *v120; // [rsp+258h] [rbp+150h]
  int v121; // [rsp+260h] [rbp+158h]
  int v122; // [rsp+264h] [rbp+15Ch]
  char *v123; // [rsp+268h] [rbp+160h]
  int v124; // [rsp+270h] [rbp+168h]
  int v125; // [rsp+274h] [rbp+16Ch]
  int *v126; // [rsp+278h] [rbp+170h]
  int v127; // [rsp+280h] [rbp+178h]
  int v128; // [rsp+284h] [rbp+17Ch]
  int *v129; // [rsp+288h] [rbp+180h]
  int v130; // [rsp+290h] [rbp+188h]
  int v131; // [rsp+294h] [rbp+18Ch]
  int *v132; // [rsp+298h] [rbp+190h]
  int v133; // [rsp+2A0h] [rbp+198h]
  int v134; // [rsp+2A4h] [rbp+19Ch]
  char *v135; // [rsp+2A8h] [rbp+1A0h]
  int v136; // [rsp+2B0h] [rbp+1A8h]
  int v137; // [rsp+2B4h] [rbp+1ACh]
  __int64 *v138; // [rsp+2B8h] [rbp+1B0h]
  int v139; // [rsp+2C0h] [rbp+1B8h]
  int v140; // [rsp+2C4h] [rbp+1BCh]
  __int64 *v141; // [rsp+2C8h] [rbp+1C0h]
  int v142; // [rsp+2D0h] [rbp+1C8h]
  int v143; // [rsp+2D4h] [rbp+1CCh]
  int *v144; // [rsp+2D8h] [rbp+1D0h]
  __int64 v145; // [rsp+2E0h] [rbp+1D8h]
  int *v146; // [rsp+2E8h] [rbp+1E0h]
  __int64 v147; // [rsp+2F0h] [rbp+1E8h]
  int *v148; // [rsp+2F8h] [rbp+1F0h]
  __int64 v149; // [rsp+300h] [rbp+1F8h]
  int *v150; // [rsp+308h] [rbp+200h]
  __int64 v151; // [rsp+310h] [rbp+208h]
  int *v152; // [rsp+318h] [rbp+210h]
  __int64 v153; // [rsp+320h] [rbp+218h]
  int *v154; // [rsp+328h] [rbp+220h]
  __int64 v155; // [rsp+330h] [rbp+228h]
  int *v156; // [rsp+338h] [rbp+230h]
  __int64 v157; // [rsp+340h] [rbp+238h]
  int *v158; // [rsp+348h] [rbp+240h]
  __int64 v159; // [rsp+350h] [rbp+248h]
  int *v160; // [rsp+358h] [rbp+250h]
  __int64 v161; // [rsp+360h] [rbp+258h]
  char *v162; // [rsp+368h] [rbp+260h]
  __int64 v163; // [rsp+370h] [rbp+268h]
  int *v164; // [rsp+378h] [rbp+270h]
  __int64 v165; // [rsp+380h] [rbp+278h]
  int *v166; // [rsp+388h] [rbp+280h]
  __int64 v167; // [rsp+390h] [rbp+288h]
  int *v168; // [rsp+398h] [rbp+290h]
  __int64 v169; // [rsp+3A0h] [rbp+298h]
  int *v170; // [rsp+3A8h] [rbp+2A0h]
  __int64 v171; // [rsp+3B0h] [rbp+2A8h]
  int *v172; // [rsp+3B8h] [rbp+2B0h]
  __int64 v173; // [rsp+3C0h] [rbp+2B8h]
  int *v174; // [rsp+3C8h] [rbp+2C0h]
  __int64 v175; // [rsp+3D0h] [rbp+2C8h]
  int *v176; // [rsp+3D8h] [rbp+2D0h]
  __int64 v177; // [rsp+3E0h] [rbp+2D8h]
  int *v178; // [rsp+3E8h] [rbp+2E0h]
  __int64 v179; // [rsp+3F0h] [rbp+2E8h]
  int *v180; // [rsp+3F8h] [rbp+2F0h]
  __int64 v181; // [rsp+400h] [rbp+2F8h]
  int *v182; // [rsp+408h] [rbp+300h]
  __int64 v183; // [rsp+410h] [rbp+308h]
  int *v184; // [rsp+418h] [rbp+310h]
  __int64 v185; // [rsp+420h] [rbp+318h]
  int *v186; // [rsp+428h] [rbp+320h]
  __int64 v187; // [rsp+430h] [rbp+328h]
  int *v188; // [rsp+438h] [rbp+330h]
  __int64 v189; // [rsp+440h] [rbp+338h]
  int *v190; // [rsp+448h] [rbp+340h]
  __int64 v191; // [rsp+450h] [rbp+348h]
  int *v192; // [rsp+458h] [rbp+350h]
  __int64 v193; // [rsp+460h] [rbp+358h]
  int *v194; // [rsp+468h] [rbp+360h]
  __int64 v195; // [rsp+470h] [rbp+368h]
  int *v196; // [rsp+478h] [rbp+370h]
  __int64 v197; // [rsp+480h] [rbp+378h]
  int *v198; // [rsp+488h] [rbp+380h]
  __int64 v199; // [rsp+490h] [rbp+388h]
  int *v200; // [rsp+498h] [rbp+390h]
  __int64 v201; // [rsp+4A0h] [rbp+398h]
  int *v202; // [rsp+4A8h] [rbp+3A0h]
  __int64 v203; // [rsp+4B0h] [rbp+3A8h]
  int *v204; // [rsp+4B8h] [rbp+3B0h]
  __int64 v205; // [rsp+4C0h] [rbp+3B8h]
  int *v206; // [rsp+4C8h] [rbp+3C0h]
  __int64 v207; // [rsp+4D0h] [rbp+3C8h]
  int *v208; // [rsp+4D8h] [rbp+3D0h]
  __int64 v209; // [rsp+4E0h] [rbp+3D8h]
  int *v210; // [rsp+4E8h] [rbp+3E0h]
  __int64 v211; // [rsp+4F0h] [rbp+3E8h]
  int *v212; // [rsp+4F8h] [rbp+3F0h]
  __int64 v213; // [rsp+500h] [rbp+3F8h]
  int *v214; // [rsp+508h] [rbp+400h]
  __int64 v215; // [rsp+510h] [rbp+408h]
  int *v216; // [rsp+518h] [rbp+410h]
  __int64 v217; // [rsp+520h] [rbp+418h]
  int *v218; // [rsp+528h] [rbp+420h]
  __int64 v219; // [rsp+530h] [rbp+428h]
  int *v220; // [rsp+538h] [rbp+430h]
  __int64 v221; // [rsp+540h] [rbp+438h]

  v1 = *(_DWORD **)(a1 + 88);
  if ( v1 )
  {
    v3 = v1[21];
    v4 = v1[22];
    v5 = v1[25];
    v6 = v1[26];
    v7 = v1[27];
    v8 = v1[29];
  }
  else
  {
    v3 = -1;
    v4 = -1;
    v5 = -1;
    v6 = -1;
    v7 = -1;
    v8 = -1;
  }
  if ( (unsigned int)dword_1400714F0 > 5 && tlgKeywordOn((__int64)&dword_1400714F0, 0x400000000000LL) )
  {
    v81 = 0;
    v84 = 0;
    v87 = 0;
    v90 = 0;
    v93 = 0;
    v96 = 0;
    v99 = 0;
    v102 = 0;
    v105 = 0;
    v108 = 0;
    v79 = &v74;
    v28 = *(_DWORD *)(a1 + 644);
    v82 = &v28;
    v17 = *(_BYTE *)(a1 + 720);
    v85 = &v17;
    v18 = *(_BYTE *)(a1 + 721);
    v88 = &v18;
    v29 = *(_DWORD *)(a1 + 660);
    v91 = &v29;
    v24 = *(_WORD *)(a1 + 664);
    v94 = &v24;
    v25 = *(_WORD *)(a1 + 668);
    v97 = &v25;
    LOWORD(v26) = *(_WORD *)(a1 + 648);
    v100 = &v26;
    LOWORD(v27) = *(_WORD *)(a1 + 652);
    v103 = &v27;
    v9 = *(_BYTE *)(a1 + 656);
    v83 = 4;
    v92 = 4;
    v19 = v9;
    v86 = 1;
    v89 = 1;
    v95 = 2;
    v98 = 2;
    v101 = 2;
    v104 = 2;
    v107 = 1;
    v106 = &v19;
    v74 = 33556480LL;
    v80 = 8;
    tlgCreate1Sz_char((__int64)v109, (_BYTE *)(a1 + 704));
    tlgCreate1Sz_char((__int64)v110, (_BYTE *)(a1 + 709));
    tlgCreate1Sz_char((__int64)v111, (_BYTE *)(a1 + 714));
    v10 = *(_QWORD *)(a1 + 728);
    v112 = &v75;
    v30 = *(_DWORD *)(a1 + 864);
    v114 = &v30;
    v75 = v10;
    v113 = v11;
    v12 = *(_DWORD *)(a1 + 792);
    v122 = 0;
    v125 = 0;
    v128 = 0;
    v131 = 0;
    v134 = 0;
    v137 = 0;
    v140 = 0;
    v143 = 0;
    v31 = v12;
    v116 = &v31;
    v32 = *(_DWORD *)(a1 + 176);
    v118 = &v32;
    v20 = *(_BYTE *)(a1 + 1160);
    v120 = &v20;
    v21 = *(_BYTE *)(a1 + 1161);
    v123 = &v21;
    v33 = *(_DWORD *)(a1 + 1176);
    v126 = &v33;
    v34 = *(_DWORD *)(a1 + 1180);
    v129 = &v34;
    v35 = *(_DWORD *)(a1 + 1204);
    v132 = &v35;
    v22 = *(_BYTE *)(a1 + 1232);
    v135 = &v22;
    v76 = *(_QWORD *)(a1 + 736);
    v138 = &v76;
    v77 = *(_QWORD *)(a1 + 744);
    v141 = &v77;
    v144 = &v36;
    v146 = &v37;
    v148 = &v38;
    v150 = &v39;
    v36 = v3;
    v152 = &v40;
    v115 = (unsigned int)(v11 - 4);
    v117 = v115;
    v119 = v115;
    v121 = v11 - 7;
    v124 = v11 - 7;
    v127 = v11 - 4;
    v130 = v11 - 4;
    v133 = v11 - 4;
    v136 = v11 - 7;
    v139 = v11;
    v142 = v11;
    v145 = v115;
    v37 = v4;
    v147 = v115;
    v38 = v5;
    v149 = v115;
    v39 = v6;
    v151 = v115;
    v40 = v7;
    v153 = v115;
    v154 = &v41;
    v156 = &v42;
    v158 = &v43;
    v160 = &v44;
    v23 = *(_BYTE *)(a1 + 872);
    v162 = &v23;
    v45 = *(_DWORD *)(a1 + 876);
    v164 = &v45;
    v46 = *(_DWORD *)(a1 + 880);
    v166 = &v46;
    v47 = *(_DWORD *)(a1 + 912);
    v168 = &v47;
    v48 = *(_DWORD *)(a1 + 916);
    v170 = &v48;
    v49 = *(_DWORD *)(a1 + 920);
    v172 = &v49;
    v50 = *(_DWORD *)(a1 + 924);
    v174 = &v50;
    v51 = *(_DWORD *)(a1 + 928);
    v176 = &v51;
    v52 = *(_DWORD *)(a1 + 932);
    v178 = &v52;
    v53 = *(_DWORD *)(a1 + 936);
    v180 = &v53;
    v54 = *(_DWORD *)(a1 + 940);
    v182 = &v54;
    v55 = *(_DWORD *)(a1 + 944);
    v184 = &v55;
    v56 = *(_DWORD *)(a1 + 1008);
    v186 = &v56;
    v41 = v13;
    v155 = v115;
    v42 = v14;
    v157 = v115;
    v43 = v15;
    v159 = v115;
    v44 = v8;
    v161 = v115;
    v163 = (unsigned int)(v11 - 7);
    v165 = v115;
    v167 = v115;
    v169 = v115;
    v171 = v115;
    v173 = v115;
    v175 = v115;
    v177 = v115;
    v179 = v115;
    v181 = v115;
    v183 = v115;
    v185 = v115;
    v57 = *(_DWORD *)(a1 + 1012);
    v188 = &v57;
    v58 = *(_DWORD *)(a1 + 1044);
    v190 = &v58;
    v59 = *(_DWORD *)(a1 + 1048);
    v192 = &v59;
    v60 = *(_DWORD *)(a1 + 1052);
    v194 = &v60;
    v61 = *(_DWORD *)(a1 + 1056);
    v196 = &v61;
    v62 = *(_DWORD *)(a1 + 1060);
    v198 = &v62;
    v63 = *(_DWORD *)(a1 + 1064);
    v200 = &v63;
    v64 = *(_DWORD *)(a1 + 1068);
    v202 = &v64;
    v65 = *(_DWORD *)(a1 + 1072);
    v204 = &v65;
    v66 = *(_DWORD *)(a1 + 1120);
    v206 = &v66;
    v67 = *(_DWORD *)(a1 + 1124);
    v208 = &v67;
    v68 = *(_DWORD *)(a1 + 1248);
    v210 = &v68;
    v212 = &v69;
    v214 = &v70;
    v216 = &v71;
    v218 = &v72;
    v220 = &v73;
    v187 = v115;
    v189 = v115;
    v191 = v115;
    v193 = v115;
    v195 = v115;
    v197 = v115;
    v199 = v115;
    v201 = v115;
    v203 = v115;
    v205 = v115;
    v207 = v115;
    v209 = v115;
    v211 = v115;
    v69 = 0;
    v213 = v115;
    v70 = 0;
    v215 = v115;
    v71 = 0;
    v217 = v115;
    v72 = 0;
    v219 = v115;
    v73 = 0;
    v221 = v115;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400714F0,
      (unsigned __int8 *)dword_140068975,
      v11,
      v14,
      0x42u,
      &v78);
  }
  *(_QWORD *)(a1 + 876) = 0LL;
  *(_QWORD *)(a1 + 912) = 0LL;
  *(_QWORD *)(a1 + 920) = 0LL;
  *(_QWORD *)(a1 + 928) = 0LL;
  *(_QWORD *)(a1 + 936) = 0LL;
  *(_DWORD *)(a1 + 944) = 0;
  if ( (unsigned int)Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)(a1 + 956) = 0LL;
  }
  if ( (unsigned int)Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)(a1 + 976) = 0LL;
  }
  result = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    *(_BYTE *)(a1 + 872) = 0;
  }
  return result;
}
