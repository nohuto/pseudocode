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
  __int64 v8; // rcx
  int v9; // r11d
  int v10; // r10d
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 result; // rax
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+31h] [rbp-CFh] BYREF
  char v16; // [rsp+32h] [rbp-CEh] BYREF
  char v17; // [rsp+33h] [rbp-CDh] BYREF
  char v18; // [rsp+34h] [rbp-CCh] BYREF
  char v19; // [rsp+35h] [rbp-CBh] BYREF
  char v20; // [rsp+36h] [rbp-CAh] BYREF
  __int16 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v22; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh] BYREF
  int v29; // [rsp+58h] [rbp-A8h] BYREF
  int v30; // [rsp+5Ch] [rbp-A4h] BYREF
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+64h] [rbp-9Ch] BYREF
  int v33; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+6Ch] [rbp-94h] BYREF
  int v35; // [rsp+70h] [rbp-90h] BYREF
  int v36; // [rsp+74h] [rbp-8Ch] BYREF
  int v37; // [rsp+78h] [rbp-88h] BYREF
  int v38; // [rsp+7Ch] [rbp-84h] BYREF
  int v39; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+84h] [rbp-7Ch] BYREF
  int v41; // [rsp+88h] [rbp-78h] BYREF
  int v42; // [rsp+8Ch] [rbp-74h] BYREF
  int v43; // [rsp+90h] [rbp-70h] BYREF
  int v44; // [rsp+94h] [rbp-6Ch] BYREF
  int v45; // [rsp+98h] [rbp-68h] BYREF
  int v46; // [rsp+9Ch] [rbp-64h] BYREF
  int v47; // [rsp+A0h] [rbp-60h] BYREF
  int v48; // [rsp+A4h] [rbp-5Ch] BYREF
  int v49; // [rsp+A8h] [rbp-58h] BYREF
  int v50; // [rsp+ACh] [rbp-54h] BYREF
  int v51; // [rsp+B0h] [rbp-50h] BYREF
  int v52; // [rsp+B4h] [rbp-4Ch] BYREF
  int v53; // [rsp+B8h] [rbp-48h] BYREF
  int v54; // [rsp+BCh] [rbp-44h] BYREF
  int v55; // [rsp+C0h] [rbp-40h] BYREF
  int v56; // [rsp+C4h] [rbp-3Ch] BYREF
  int v57; // [rsp+C8h] [rbp-38h] BYREF
  int v58; // [rsp+CCh] [rbp-34h] BYREF
  int v59; // [rsp+D0h] [rbp-30h] BYREF
  int v60; // [rsp+D4h] [rbp-2Ch] BYREF
  int v61; // [rsp+D8h] [rbp-28h] BYREF
  int v62; // [rsp+DCh] [rbp-24h] BYREF
  int v63; // [rsp+E0h] [rbp-20h] BYREF
  int v64; // [rsp+E4h] [rbp-1Ch] BYREF
  int v65; // [rsp+E8h] [rbp-18h] BYREF
  int v66; // [rsp+ECh] [rbp-14h] BYREF
  int v67; // [rsp+F0h] [rbp-10h] BYREF
  int v68; // [rsp+F4h] [rbp-Ch] BYREF
  int v69; // [rsp+F8h] [rbp-8h] BYREF
  int v70; // [rsp+FCh] [rbp-4h] BYREF
  __int64 v71; // [rsp+100h] [rbp+0h] BYREF
  __int64 v72; // [rsp+108h] [rbp+8h] BYREF
  __int64 v73; // [rsp+110h] [rbp+10h] BYREF
  __int64 v74; // [rsp+118h] [rbp+18h] BYREF
  _EVENT_DATA_DESCRIPTOR v75; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v76; // [rsp+140h] [rbp+40h]
  __int64 v77; // [rsp+148h] [rbp+48h]
  int *v78; // [rsp+150h] [rbp+50h]
  __int64 v79; // [rsp+158h] [rbp+58h]
  char *v80; // [rsp+160h] [rbp+60h]
  __int64 v81; // [rsp+168h] [rbp+68h]
  char *v82; // [rsp+170h] [rbp+70h]
  __int64 v83; // [rsp+178h] [rbp+78h]
  int *v84; // [rsp+180h] [rbp+80h]
  __int64 v85; // [rsp+188h] [rbp+88h]
  __int16 *v86; // [rsp+190h] [rbp+90h]
  __int64 v87; // [rsp+198h] [rbp+98h]
  __int16 *v88; // [rsp+1A0h] [rbp+A0h]
  __int64 v89; // [rsp+1A8h] [rbp+A8h]
  __int16 *v90; // [rsp+1B0h] [rbp+B0h]
  __int64 v91; // [rsp+1B8h] [rbp+B8h]
  __int16 *v92; // [rsp+1C0h] [rbp+C0h]
  __int64 v93; // [rsp+1C8h] [rbp+C8h]
  char *v94; // [rsp+1D0h] [rbp+D0h]
  __int64 v95; // [rsp+1D8h] [rbp+D8h]
  char v96[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v97[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v98[16]; // [rsp+200h] [rbp+100h] BYREF
  __int64 *v99; // [rsp+210h] [rbp+110h]
  __int64 v100; // [rsp+218h] [rbp+118h]
  int *v101; // [rsp+220h] [rbp+120h]
  __int64 v102; // [rsp+228h] [rbp+128h]
  int *v103; // [rsp+230h] [rbp+130h]
  __int64 v104; // [rsp+238h] [rbp+138h]
  int *v105; // [rsp+240h] [rbp+140h]
  __int64 v106; // [rsp+248h] [rbp+148h]
  char *v107; // [rsp+250h] [rbp+150h]
  __int64 v108; // [rsp+258h] [rbp+158h]
  char *v109; // [rsp+260h] [rbp+160h]
  __int64 v110; // [rsp+268h] [rbp+168h]
  int *v111; // [rsp+270h] [rbp+170h]
  __int64 v112; // [rsp+278h] [rbp+178h]
  int *v113; // [rsp+280h] [rbp+180h]
  __int64 v114; // [rsp+288h] [rbp+188h]
  int *v115; // [rsp+290h] [rbp+190h]
  __int64 v116; // [rsp+298h] [rbp+198h]
  char *v117; // [rsp+2A0h] [rbp+1A0h]
  __int64 v118; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v119; // [rsp+2B0h] [rbp+1B0h]
  __int64 v120; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v121; // [rsp+2C0h] [rbp+1C0h]
  __int64 v122; // [rsp+2C8h] [rbp+1C8h]
  int *v123; // [rsp+2D0h] [rbp+1D0h]
  __int64 v124; // [rsp+2D8h] [rbp+1D8h]
  int *v125; // [rsp+2E0h] [rbp+1E0h]
  __int64 v126; // [rsp+2E8h] [rbp+1E8h]
  int *v127; // [rsp+2F0h] [rbp+1F0h]
  __int64 v128; // [rsp+2F8h] [rbp+1F8h]
  int *v129; // [rsp+300h] [rbp+200h]
  __int64 v130; // [rsp+308h] [rbp+208h]
  int *v131; // [rsp+310h] [rbp+210h]
  __int64 v132; // [rsp+318h] [rbp+218h]
  int *v133; // [rsp+320h] [rbp+220h]
  __int64 v134; // [rsp+328h] [rbp+228h]
  int *v135; // [rsp+330h] [rbp+230h]
  __int64 v136; // [rsp+338h] [rbp+238h]
  int *v137; // [rsp+340h] [rbp+240h]
  __int64 v138; // [rsp+348h] [rbp+248h]
  int *v139; // [rsp+350h] [rbp+250h]
  __int64 v140; // [rsp+358h] [rbp+258h]
  char *v141; // [rsp+360h] [rbp+260h]
  __int64 v142; // [rsp+368h] [rbp+268h]
  int *v143; // [rsp+370h] [rbp+270h]
  __int64 v144; // [rsp+378h] [rbp+278h]
  int *v145; // [rsp+380h] [rbp+280h]
  __int64 v146; // [rsp+388h] [rbp+288h]
  int *v147; // [rsp+390h] [rbp+290h]
  __int64 v148; // [rsp+398h] [rbp+298h]
  int *v149; // [rsp+3A0h] [rbp+2A0h]
  __int64 v150; // [rsp+3A8h] [rbp+2A8h]
  int *v151; // [rsp+3B0h] [rbp+2B0h]
  __int64 v152; // [rsp+3B8h] [rbp+2B8h]
  int *v153; // [rsp+3C0h] [rbp+2C0h]
  __int64 v154; // [rsp+3C8h] [rbp+2C8h]
  int *v155; // [rsp+3D0h] [rbp+2D0h]
  __int64 v156; // [rsp+3D8h] [rbp+2D8h]
  int *v157; // [rsp+3E0h] [rbp+2E0h]
  __int64 v158; // [rsp+3E8h] [rbp+2E8h]
  int *v159; // [rsp+3F0h] [rbp+2F0h]
  __int64 v160; // [rsp+3F8h] [rbp+2F8h]
  int *v161; // [rsp+400h] [rbp+300h]
  __int64 v162; // [rsp+408h] [rbp+308h]
  int *v163; // [rsp+410h] [rbp+310h]
  __int64 v164; // [rsp+418h] [rbp+318h]
  int *v165; // [rsp+420h] [rbp+320h]
  __int64 v166; // [rsp+428h] [rbp+328h]
  int *v167; // [rsp+430h] [rbp+330h]
  __int64 v168; // [rsp+438h] [rbp+338h]
  int *v169; // [rsp+440h] [rbp+340h]
  __int64 v170; // [rsp+448h] [rbp+348h]
  int *v171; // [rsp+450h] [rbp+350h]
  __int64 v172; // [rsp+458h] [rbp+358h]
  int *v173; // [rsp+460h] [rbp+360h]
  __int64 v174; // [rsp+468h] [rbp+368h]
  int *v175; // [rsp+470h] [rbp+370h]
  __int64 v176; // [rsp+478h] [rbp+378h]
  int *v177; // [rsp+480h] [rbp+380h]
  __int64 v178; // [rsp+488h] [rbp+388h]
  int *v179; // [rsp+490h] [rbp+390h]
  __int64 v180; // [rsp+498h] [rbp+398h]
  int *v181; // [rsp+4A0h] [rbp+3A0h]
  __int64 v182; // [rsp+4A8h] [rbp+3A8h]
  int *v183; // [rsp+4B0h] [rbp+3B0h]
  __int64 v184; // [rsp+4B8h] [rbp+3B8h]
  int *v185; // [rsp+4C0h] [rbp+3C0h]
  __int64 v186; // [rsp+4C8h] [rbp+3C8h]
  int *v187; // [rsp+4D0h] [rbp+3D0h]
  __int64 v188; // [rsp+4D8h] [rbp+3D8h]
  int *v189; // [rsp+4E0h] [rbp+3E0h]
  __int64 v190; // [rsp+4E8h] [rbp+3E8h]
  int *v191; // [rsp+4F0h] [rbp+3F0h]
  __int64 v192; // [rsp+4F8h] [rbp+3F8h]
  int *v193; // [rsp+500h] [rbp+400h]
  __int64 v194; // [rsp+508h] [rbp+408h]
  int *v195; // [rsp+510h] [rbp+410h]
  __int64 v196; // [rsp+518h] [rbp+418h]
  int *v197; // [rsp+520h] [rbp+420h]
  __int64 v198; // [rsp+528h] [rbp+428h]
  int *v199; // [rsp+530h] [rbp+430h]
  __int64 v200; // [rsp+538h] [rbp+438h]

  v1 = *(_DWORD **)(a1 + 88);
  if ( v1 )
  {
    v3 = v1[22];
    v4 = v1[25];
    v5 = v1[26];
    v6 = v1[27];
    v7 = v1[29];
  }
  else
  {
    v3 = -1;
    v4 = -1;
    v5 = -1;
    v6 = -1;
    v7 = -1;
  }
  if ( (unsigned int)dword_1400704F0 > 5 && tlgKeywordOn((__int64)&dword_1400704F0, 0x400000000000LL) )
  {
    v71 = 33556480LL;
    v76 = &v71;
    v25 = *(_DWORD *)(a1 + 644);
    v78 = &v25;
    v14 = *(_BYTE *)(a1 + 720);
    v80 = &v14;
    v15 = *(_BYTE *)(a1 + 721);
    v82 = &v15;
    v26 = *(_DWORD *)(a1 + 660);
    v84 = &v26;
    v21 = *(_WORD *)(a1 + 664);
    v86 = &v21;
    v22 = *(_WORD *)(a1 + 668);
    v88 = &v22;
    v23 = *(_WORD *)(a1 + 648);
    v90 = &v23;
    v24 = *(_WORD *)(a1 + 652);
    v92 = &v24;
    v16 = *(_BYTE *)(a1 + 656);
    v94 = &v16;
    v77 = 8LL;
    v79 = 4LL;
    v81 = 1LL;
    v83 = 1LL;
    v85 = 4LL;
    v87 = 2LL;
    v89 = 2LL;
    v91 = 2LL;
    v93 = 2LL;
    v95 = 1LL;
    tlgCreate1Sz_char((__int64)v96, (_BYTE *)(a1 + 704));
    tlgCreate1Sz_char((__int64)v97, (_BYTE *)(a1 + 709));
    tlgCreate1Sz_char((__int64)v98, (_BYTE *)(a1 + 714));
    v8 = *(_QWORD *)(a1 + 728);
    v99 = &v72;
    v27 = *(_DWORD *)(a1 + 864);
    v101 = &v27;
    v28 = *(_DWORD *)(a1 + 792);
    v103 = &v28;
    v29 = *(_DWORD *)(a1 + 176);
    v105 = &v29;
    v17 = *(_BYTE *)(a1 + 1160);
    v72 = v8;
    v100 = 8LL;
    v102 = 4LL;
    v104 = 4LL;
    v106 = 4LL;
    v107 = &v17;
    v18 = *(_BYTE *)(a1 + 1161);
    v109 = &v18;
    v30 = *(_DWORD *)(a1 + 1176);
    v111 = &v30;
    v31 = *(_DWORD *)(a1 + 1180);
    v113 = &v31;
    v32 = *(_DWORD *)(a1 + 1204);
    v115 = &v32;
    v19 = *(_BYTE *)(a1 + 1232);
    v117 = &v19;
    v73 = *(_QWORD *)(a1 + 736);
    v119 = &v73;
    v74 = *(_QWORD *)(a1 + 744);
    v121 = &v74;
    v123 = &v33;
    v125 = &v34;
    v127 = &v35;
    v129 = &v36;
    v131 = &v37;
    v133 = &v38;
    v135 = &v39;
    v137 = &v40;
    v139 = &v41;
    v20 = *(_BYTE *)(a1 + 872);
    v141 = &v20;
    v42 = *(_DWORD *)(a1 + 876);
    v108 = 1LL;
    v110 = 1LL;
    v112 = 4LL;
    v114 = 4LL;
    v116 = 4LL;
    v118 = 1LL;
    v120 = 8LL;
    v122 = 8LL;
    v33 = v9;
    v124 = 4LL;
    v34 = v3;
    v126 = 4LL;
    v35 = v4;
    v128 = 4LL;
    v36 = v5;
    v130 = 4LL;
    v37 = v6;
    v132 = 4LL;
    v38 = v10;
    v134 = 4LL;
    v39 = v11;
    v136 = 4LL;
    v40 = v12;
    v138 = 4LL;
    v41 = v7;
    v140 = 4LL;
    v142 = 1LL;
    v143 = &v42;
    v43 = *(_DWORD *)(a1 + 880);
    v145 = &v43;
    v44 = *(_DWORD *)(a1 + 912);
    v147 = &v44;
    v45 = *(_DWORD *)(a1 + 916);
    v149 = &v45;
    v46 = *(_DWORD *)(a1 + 920);
    v151 = &v46;
    v47 = *(_DWORD *)(a1 + 924);
    v153 = &v47;
    v48 = *(_DWORD *)(a1 + 928);
    v155 = &v48;
    v49 = *(_DWORD *)(a1 + 932);
    v157 = &v49;
    v50 = *(_DWORD *)(a1 + 936);
    v159 = &v50;
    v51 = *(_DWORD *)(a1 + 940);
    v161 = &v51;
    v52 = *(_DWORD *)(a1 + 944);
    v163 = &v52;
    v53 = *(_DWORD *)(a1 + 1008);
    v165 = &v53;
    v54 = *(_DWORD *)(a1 + 1012);
    v167 = &v54;
    v55 = *(_DWORD *)(a1 + 1044);
    v169 = &v55;
    v56 = *(_DWORD *)(a1 + 1048);
    v171 = &v56;
    v57 = *(_DWORD *)(a1 + 1052);
    v173 = &v57;
    v58 = *(_DWORD *)(a1 + 1056);
    v175 = &v58;
    v144 = 4LL;
    v146 = 4LL;
    v148 = 4LL;
    v150 = 4LL;
    v152 = 4LL;
    v154 = 4LL;
    v156 = 4LL;
    v158 = 4LL;
    v160 = 4LL;
    v162 = 4LL;
    v164 = 4LL;
    v166 = 4LL;
    v168 = 4LL;
    v170 = 4LL;
    v172 = 4LL;
    v174 = 4LL;
    v59 = *(_DWORD *)(a1 + 1060);
    v176 = 4LL;
    v177 = &v59;
    v60 = *(_DWORD *)(a1 + 1064);
    v179 = &v60;
    v61 = *(_DWORD *)(a1 + 1068);
    v181 = &v61;
    v62 = *(_DWORD *)(a1 + 1072);
    v183 = &v62;
    v63 = *(_DWORD *)(a1 + 1120);
    v185 = &v63;
    v64 = *(_DWORD *)(a1 + 1124);
    v187 = &v64;
    v65 = *(_DWORD *)(a1 + 1248);
    v189 = &v65;
    v191 = &v66;
    v193 = &v67;
    v195 = &v68;
    v197 = &v69;
    v199 = &v70;
    v178 = 4LL;
    v180 = 4LL;
    v182 = 4LL;
    v184 = 4LL;
    v186 = 4LL;
    v188 = 4LL;
    v190 = 4LL;
    v66 = 0;
    v192 = 4LL;
    v67 = 0;
    v194 = 4LL;
    v68 = 0;
    v196 = 4LL;
    v69 = 0;
    v198 = 4LL;
    v70 = 0;
    v200 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400704F0,
      (unsigned __int8 *)dword_140068B75,
      v11,
      v12,
      0x42u,
      &v75);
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
