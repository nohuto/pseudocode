/*
 * XREFs of ?ReadBudgetConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadBudgetConfiguration(void)
{
  int v0; // ebx
  unsigned int v1; // r8d
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // edx
  unsigned int v5; // ecx
  int v6; // eax
  int v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  int v10; // eax
  int v11; // edx
  unsigned int v12; // eax
  int v13; // eax
  int v14; // edx
  unsigned int v15; // eax
  int v16; // eax
  int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v21; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-B0h] BYREF
  int v28; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v29; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v33; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v34; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v35; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v36; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v37; // [rsp+80h] [rbp-88h] BYREF
  int v38; // [rsp+84h] [rbp-84h] BYREF
  int v39; // [rsp+88h] [rbp-80h] BYREF
  int v40; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v41; // [rsp+90h] [rbp-78h] BYREF
  int v42; // [rsp+94h] [rbp-74h] BYREF
  int v43; // [rsp+98h] [rbp-70h] BYREF
  int v44; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v45; // [rsp+A0h] [rbp-68h] BYREF
  int v46; // [rsp+A4h] [rbp-64h] BYREF
  int v47; // [rsp+A8h] [rbp-60h] BYREF
  int v48; // [rsp+ACh] [rbp-5Ch] BYREF
  int v49; // [rsp+B0h] [rbp-58h] BYREF
  int v50; // [rsp+B4h] [rbp-54h] BYREF
  int v51; // [rsp+B8h] [rbp-50h] BYREF
  int v52; // [rsp+BCh] [rbp-4Ch] BYREF
  int v53; // [rsp+C0h] [rbp-48h] BYREF
  int v54; // [rsp+C4h] [rbp-44h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v56; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v57; // [rsp+D8h] [rbp-30h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v59; // [rsp+120h] [rbp+18h]
  int v60; // [rsp+128h] [rbp+20h]
  const wchar_t *v61; // [rsp+130h] [rbp+28h]
  int *v62; // [rsp+138h] [rbp+30h]
  int v63; // [rsp+140h] [rbp+38h]
  int *v64; // [rsp+148h] [rbp+40h]
  int v65; // [rsp+150h] [rbp+48h]
  __int64 v66; // [rsp+158h] [rbp+50h]
  int v67; // [rsp+160h] [rbp+58h]
  const wchar_t *v68; // [rsp+168h] [rbp+60h]
  unsigned int *v69; // [rsp+170h] [rbp+68h]
  int v70; // [rsp+178h] [rbp+70h]
  int *v71; // [rsp+180h] [rbp+78h]
  int v72; // [rsp+188h] [rbp+80h]
  __int64 v73; // [rsp+190h] [rbp+88h]
  int v74; // [rsp+198h] [rbp+90h]
  const wchar_t *v75; // [rsp+1A0h] [rbp+98h]
  unsigned int *v76; // [rsp+1A8h] [rbp+A0h]
  int v77; // [rsp+1B0h] [rbp+A8h]
  int *v78; // [rsp+1B8h] [rbp+B0h]
  int v79; // [rsp+1C0h] [rbp+B8h]
  __int64 v80; // [rsp+1C8h] [rbp+C0h]
  int v81; // [rsp+1D0h] [rbp+C8h]
  const wchar_t *v82; // [rsp+1D8h] [rbp+D0h]
  unsigned int *v83; // [rsp+1E0h] [rbp+D8h]
  int v84; // [rsp+1E8h] [rbp+E0h]
  int *v85; // [rsp+1F0h] [rbp+E8h]
  int v86; // [rsp+1F8h] [rbp+F0h]
  __int64 v87; // [rsp+200h] [rbp+F8h]
  int v88; // [rsp+208h] [rbp+100h]
  const wchar_t *v89; // [rsp+210h] [rbp+108h]
  unsigned int *v90; // [rsp+218h] [rbp+110h]
  int v91; // [rsp+220h] [rbp+118h]
  int *v92; // [rsp+228h] [rbp+120h]
  int v93; // [rsp+230h] [rbp+128h]
  __int64 v94; // [rsp+238h] [rbp+130h]
  int v95; // [rsp+240h] [rbp+138h]
  const wchar_t *v96; // [rsp+248h] [rbp+140h]
  unsigned int *v97; // [rsp+250h] [rbp+148h]
  int v98; // [rsp+258h] [rbp+150h]
  int *v99; // [rsp+260h] [rbp+158h]
  int v100; // [rsp+268h] [rbp+160h]
  __int64 v101; // [rsp+270h] [rbp+168h]
  int v102; // [rsp+278h] [rbp+170h]
  const wchar_t *v103; // [rsp+280h] [rbp+178h]
  int *v104; // [rsp+288h] [rbp+180h]
  int v105; // [rsp+290h] [rbp+188h]
  int *v106; // [rsp+298h] [rbp+190h]
  int v107; // [rsp+2A0h] [rbp+198h]
  __int64 v108; // [rsp+2A8h] [rbp+1A0h]
  int v109; // [rsp+2B0h] [rbp+1A8h]
  const wchar_t *v110; // [rsp+2B8h] [rbp+1B0h]
  unsigned int *v111; // [rsp+2C0h] [rbp+1B8h]
  int v112; // [rsp+2C8h] [rbp+1C0h]
  int *v113; // [rsp+2D0h] [rbp+1C8h]
  int v114; // [rsp+2D8h] [rbp+1D0h]
  __int64 v115; // [rsp+2E0h] [rbp+1D8h]
  int v116; // [rsp+2E8h] [rbp+1E0h]
  const wchar_t *v117; // [rsp+2F0h] [rbp+1E8h]
  unsigned int *v118; // [rsp+2F8h] [rbp+1F0h]
  int v119; // [rsp+300h] [rbp+1F8h]
  int *v120; // [rsp+308h] [rbp+200h]
  int v121; // [rsp+310h] [rbp+208h]
  __int64 v122; // [rsp+318h] [rbp+210h]
  int v123; // [rsp+320h] [rbp+218h]
  const wchar_t *v124; // [rsp+328h] [rbp+220h]
  unsigned int *v125; // [rsp+330h] [rbp+228h]
  int v126; // [rsp+338h] [rbp+230h]
  int *v127; // [rsp+340h] [rbp+238h]
  int v128; // [rsp+348h] [rbp+240h]
  __int64 v129; // [rsp+350h] [rbp+248h]
  int v130; // [rsp+358h] [rbp+250h]
  const wchar_t *v131; // [rsp+360h] [rbp+258h]
  unsigned int *v132; // [rsp+368h] [rbp+260h]
  int v133; // [rsp+370h] [rbp+268h]
  int *v134; // [rsp+378h] [rbp+270h]
  int v135; // [rsp+380h] [rbp+278h]
  __int64 v136; // [rsp+388h] [rbp+280h]
  int v137; // [rsp+390h] [rbp+288h]
  const wchar_t *v138; // [rsp+398h] [rbp+290h]
  unsigned int *v139; // [rsp+3A0h] [rbp+298h]
  int v140; // [rsp+3A8h] [rbp+2A0h]
  int *v141; // [rsp+3B0h] [rbp+2A8h]
  int v142; // [rsp+3B8h] [rbp+2B0h]
  __int64 v143; // [rsp+3C0h] [rbp+2B8h]
  int v144; // [rsp+3C8h] [rbp+2C0h]
  const wchar_t *v145; // [rsp+3D0h] [rbp+2C8h]
  unsigned int *v146; // [rsp+3D8h] [rbp+2D0h]
  int v147; // [rsp+3E0h] [rbp+2D8h]
  int *v148; // [rsp+3E8h] [rbp+2E0h]
  int v149; // [rsp+3F0h] [rbp+2E8h]
  __int64 v150; // [rsp+3F8h] [rbp+2F0h]
  int v151; // [rsp+400h] [rbp+2F8h]
  const wchar_t *v152; // [rsp+408h] [rbp+300h]
  unsigned int *v153; // [rsp+410h] [rbp+308h]
  int v154; // [rsp+418h] [rbp+310h]
  int *v155; // [rsp+420h] [rbp+318h]
  int v156; // [rsp+428h] [rbp+320h]
  __int64 v157; // [rsp+430h] [rbp+328h]
  int v158; // [rsp+438h] [rbp+330h]
  const wchar_t *v159; // [rsp+440h] [rbp+338h]
  unsigned int *v160; // [rsp+448h] [rbp+340h]
  int v161; // [rsp+450h] [rbp+348h]
  int *v162; // [rsp+458h] [rbp+350h]
  int v163; // [rsp+460h] [rbp+358h]
  __int64 v164; // [rsp+468h] [rbp+360h]
  int v165; // [rsp+470h] [rbp+368h]
  const wchar_t *v166; // [rsp+478h] [rbp+370h]
  unsigned int *v167; // [rsp+480h] [rbp+378h]
  int v168; // [rsp+488h] [rbp+380h]
  int *v169; // [rsp+490h] [rbp+388h]
  int v170; // [rsp+498h] [rbp+390h]
  __int64 v171; // [rsp+4A0h] [rbp+398h]
  int v172; // [rsp+4A8h] [rbp+3A0h]
  const wchar_t *v173; // [rsp+4B0h] [rbp+3A8h]
  unsigned int *v174; // [rsp+4B8h] [rbp+3B0h]
  int v175; // [rsp+4C0h] [rbp+3B8h]
  int *v176; // [rsp+4C8h] [rbp+3C0h]
  int v177; // [rsp+4D0h] [rbp+3C8h]
  __int64 v178; // [rsp+4D8h] [rbp+3D0h]
  int v179; // [rsp+4E0h] [rbp+3D8h]
  const wchar_t *v180; // [rsp+4E8h] [rbp+3E0h]
  unsigned int *v181; // [rsp+4F0h] [rbp+3E8h]
  int v182; // [rsp+4F8h] [rbp+3F0h]
  int *v183; // [rsp+500h] [rbp+3F8h]
  int v184; // [rsp+508h] [rbp+400h]
  __int128 v185; // [rsp+510h] [rbp+408h]
  __int128 v186; // [rsp+520h] [rbp+418h]
  __int128 v187; // [rsp+530h] [rbp+428h]
  __int64 v188; // [rsp+540h] [rbp+438h]

  v56 = 16LL;
  v55 = 0LL;
  v57 = 0LL;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  v37 = 1;
  v24 = 1;
  v38 = 40;
  v19 = 40;
  v0 = 50;
  v39 = 10;
  v41 = 90000;
  v27 = 90000;
  v40 = 90000;
  v25 = 90000;
  v42 = 10000;
  v26 = 10000;
  v43 = 2000;
  v28 = 2000;
  v47 = 512;
  v29 = 512;
  v48 = 256;
  v30 = 256;
  v49 = 30;
  v32 = 30;
  v51 = 30;
  v34 = 30;
  v53 = 30;
  v36 = 30;
  QueryTable.Name = L"GlobalCommitmentBudget";
  QueryTable.EntryContext = &v56;
  QueryTable.DefaultData = &v55;
  v61 = L"EnableTrimWnfCallback";
  v62 = &v24;
  v64 = &v37;
  v68 = L"StartPeriodicTrimThreshold";
  v20 = 10;
  v44 = 10;
  v21 = 10;
  v69 = &v19;
  v45 = 5;
  v22 = 5;
  v46 = 5;
  v23 = 5;
  v50 = 50;
  v31 = 50;
  v52 = 50;
  v33 = 50;
  v54 = 50;
  v35 = 50;
  QueryTable.DefaultType = 184549387;
  QueryTable.DefaultLength = 8;
  v59 = 0LL;
  v60 = 288;
  v63 = 67108868;
  v65 = 4;
  v66 = 0LL;
  v67 = 288;
  v70 = 67108868;
  v72 = 4;
  v71 = &v38;
  v75 = L"CriticalPeriodicTrimThreshold";
  v76 = &v20;
  v78 = &v39;
  v82 = L"IdleTrimInterval";
  v83 = &v25;
  v85 = &v40;
  v89 = L"ForegroundTrimInterval";
  v90 = &v27;
  v92 = &v41;
  v96 = L"MaximumTrimInterval";
  v97 = &v26;
  v99 = &v42;
  v103 = L"MinimumTrimInterval";
  v104 = &v28;
  v106 = &v43;
  v110 = L"VideoMemoryFragmentationBuffer";
  v111 = &v21;
  v113 = &v44;
  v117 = L"SystemMemoryFragmentationBuffer";
  v118 = &v22;
  v120 = &v45;
  v124 = L"ProcessBudgetCapBuffer";
  v125 = &v23;
  v73 = 0LL;
  v74 = 288;
  v77 = 67108868;
  v79 = 4;
  v80 = 0LL;
  v81 = 288;
  v84 = 67108868;
  v86 = 4;
  v87 = 0LL;
  v88 = 288;
  v91 = 67108868;
  v93 = 4;
  v94 = 0LL;
  v95 = 288;
  v98 = 67108868;
  v100 = 4;
  v101 = 0LL;
  v102 = 288;
  v105 = 67108868;
  v107 = 4;
  v108 = 0LL;
  v109 = 288;
  v112 = 67108868;
  v114 = 4;
  v115 = 0LL;
  v116 = 288;
  v119 = 67108868;
  v121 = 4;
  v122 = 0LL;
  v123 = 288;
  v126 = 67108868;
  v127 = &v46;
  v131 = L"MaxVideoMemoryFragmentationBuffer";
  v132 = &v29;
  v134 = &v47;
  v138 = L"MaxProcessBudgetCapBuffer";
  v139 = &v30;
  v141 = &v48;
  v145 = L"L_LocalMemoryBudgetDWMTarget";
  v146 = &v32;
  v148 = &v49;
  v152 = L"L_LocalMemoryBudgetFocusTarget";
  v153 = &v31;
  v155 = &v50;
  v159 = L"LNL_LocalMemoryBudgetDWMTarget";
  v160 = &v34;
  v162 = &v51;
  v166 = L"LNL_LocalMemoryBudgetFocusTarget";
  v167 = &v33;
  v169 = &v52;
  v173 = L"LNL_NonLocalMemoryBudgetDWMTarget";
  v174 = &v36;
  v176 = &v53;
  v180 = L"LNL_NonLocalMemoryBudgetFocusTarget";
  v181 = &v35;
  v183 = &v54;
  v128 = 4;
  v129 = 0LL;
  v130 = 288;
  v133 = 67108868;
  v135 = 4;
  v136 = 0LL;
  v137 = 288;
  v140 = 67108868;
  v142 = 4;
  v143 = 0LL;
  v144 = 288;
  v147 = 67108868;
  v149 = 4;
  v150 = 0LL;
  v151 = 288;
  v154 = 67108868;
  v156 = 4;
  v157 = 0LL;
  v158 = 288;
  v161 = 67108868;
  v163 = 4;
  v164 = 0LL;
  v165 = 288;
  v168 = 67108868;
  v170 = 4;
  v171 = 0LL;
  v172 = 288;
  v175 = 67108868;
  v177 = 4;
  v178 = 0LL;
  v179 = 288;
  v182 = 67108868;
  v184 = 4;
  v188 = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  v187 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  v1 = v27;
  qword_140082490 = v57;
  dword_1400824D4 = v24;
  v2 = 100;
  if ( v19 < 0x64 )
  {
    v2 = v19;
  }
  dword_1400824D8 = v2;
  if ( v20 < v2 )
  {
    v2 = v20;
  }
  dword_1400824DC = v2;
  v3 = v25;
  if ( v26 > v25 )
  {
    v3 = v26;
  }
  if ( v3 > v27 )
  {
    v1 = v3;
  }
  if ( v3 >= 0x124F80 )
  {
    v3 = 1200000;
  }
  if ( v1 >= 0x124F80 )
  {
    v1 = 1200000;
  }
  v4 = 10000 * v28;
  v5 = 10000 * v26;
  dword_1400824EC = 10000 * v28;
  dword_1400824E0 = 10000 * v3;
  dword_1400824E8 = 10000 * v26;
  dword_1400824E4 = 10000 * v1;
  if ( 10000 * v26 <= 0xEA60 )
  {
    if ( v5 < 0x10 )
    {
      v5 = 16;
      dword_1400824E8 = 16;
    }
  }
  else
  {
    v5 = 60000;
    dword_1400824E8 = 60000;
  }
  if ( v4 >= 0x10 )
  {
    if ( v4 >= v5 )
    {
      dword_1400824EC = v5;
    }
  }
  else
  {
    dword_1400824EC = 16;
  }
  v6 = 50;
  if ( v21 < 0x32 )
  {
    v6 = v21;
  }
  dword_1400824F0 = v6;
  v7 = 50;
  if ( v22 < 0x32 )
  {
    v7 = v22;
  }
  dword_1400824F4 = v7;
  if ( v23 < 0x32 )
  {
    v0 = v23;
  }
  v8 = (unsigned __int64)v29 << 20;
  dword_1400824F8 = v0;
  if ( v8 < 0x2000000 )
  {
    v8 = 0x2000000LL;
  }
  qword_140082500 = v8;
  v9 = (unsigned __int64)v30 << 20;
  if ( v9 < 0x2000000 )
  {
    v9 = 0x2000000LL;
  }
  qword_140082508 = v9;
  if ( v31 > 4 )
  {
    v10 = v31;
    if ( v31 > 0x5A )
    {
      v10 = 90;
    }
    dword_1400825B8 = v10;
  }
  else
  {
    dword_1400825B8 = 5;
  }
  v11 = v32;
  v12 = v32;
  if ( 95 - v31 < v32 )
  {
    v12 = 95 - v31;
  }
  if ( v12 >= 5 )
  {
    if ( 95 - v31 < v32 )
    {
      v11 = 95 - v31;
    }
    dword_1400825B4 = v11;
  }
  else
  {
    dword_1400825B4 = 5;
  }
  if ( v33 > 4 )
  {
    v13 = v33;
    if ( v33 > 0x5A )
    {
      v13 = 90;
    }
    dword_1400825C0 = v13;
  }
  else
  {
    dword_1400825C0 = 5;
  }
  v14 = v34;
  v15 = v34;
  if ( 95 - v33 < v34 )
  {
    v15 = 95 - v33;
  }
  if ( v15 >= 5 )
  {
    if ( 95 - v33 < v34 )
    {
      v14 = 95 - v33;
    }
    dword_1400825BC = v14;
  }
  else
  {
    dword_1400825BC = 5;
  }
  if ( v35 > 4 )
  {
    v16 = v35;
    if ( v35 > 0x5A )
    {
      v16 = 90;
    }
    dword_1400825C8 = v16;
  }
  else
  {
    dword_1400825C8 = 5;
  }
  v17 = v36;
  v18 = v36;
  if ( 95 - v35 < v36 )
  {
    v18 = 95 - v35;
  }
  if ( v18 >= 5 )
  {
    if ( 95 - v35 < v36 )
    {
      v17 = 95 - v35;
    }
    dword_1400825C4 = v17;
  }
  else
  {
    dword_1400825C4 = 5;
  }
}
