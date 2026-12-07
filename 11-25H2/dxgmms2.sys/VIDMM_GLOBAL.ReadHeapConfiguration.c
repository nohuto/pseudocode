/*
 * XREFs of ?ReadHeapConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadHeapConfiguration(void)
{
  int v0; // edx
  int v1; // eax
  int v2; // [rsp+30h] [rbp-D0h] BYREF
  int v3; // [rsp+34h] [rbp-CCh] BYREF
  int v4; // [rsp+38h] [rbp-C8h] BYREF
  int v5; // [rsp+3Ch] [rbp-C4h] BYREF
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+44h] [rbp-BCh] BYREF
  int v8; // [rsp+48h] [rbp-B8h] BYREF
  int v9; // [rsp+4Ch] [rbp-B4h] BYREF
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+54h] [rbp-ACh] BYREF
  int v12; // [rsp+58h] [rbp-A8h] BYREF
  int v13; // [rsp+5Ch] [rbp-A4h] BYREF
  int v14; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v15; // [rsp+64h] [rbp-9Ch] BYREF
  int v16; // [rsp+6Ch] [rbp-94h] BYREF
  int v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+74h] [rbp-8Ch] BYREF
  int v19; // [rsp+78h] [rbp-88h] BYREF
  int v20; // [rsp+7Ch] [rbp-84h] BYREF
  int v21; // [rsp+80h] [rbp-80h] BYREF
  int v22; // [rsp+84h] [rbp-7Ch] BYREF
  int v23; // [rsp+88h] [rbp-78h] BYREF
  int v24; // [rsp+8Ch] [rbp-74h] BYREF
  int v25; // [rsp+90h] [rbp-70h] BYREF
  int v26; // [rsp+94h] [rbp-6Ch] BYREF
  int v27; // [rsp+98h] [rbp-68h] BYREF
  int v28; // [rsp+9Ch] [rbp-64h] BYREF
  int v29; // [rsp+A0h] [rbp-60h] BYREF
  int v30; // [rsp+A4h] [rbp-5Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-18h]
  int v33; // [rsp+F0h] [rbp-10h]
  const wchar_t *v34; // [rsp+F8h] [rbp-8h]
  int *v35; // [rsp+100h] [rbp+0h]
  int v36; // [rsp+108h] [rbp+8h]
  int *v37; // [rsp+110h] [rbp+10h]
  int v38; // [rsp+118h] [rbp+18h]
  __int64 v39; // [rsp+120h] [rbp+20h]
  int v40; // [rsp+128h] [rbp+28h]
  const wchar_t *v41; // [rsp+130h] [rbp+30h]
  int *v42; // [rsp+138h] [rbp+38h]
  int v43; // [rsp+140h] [rbp+40h]
  int *v44; // [rsp+148h] [rbp+48h]
  int v45; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]
  int v47; // [rsp+160h] [rbp+60h]
  const wchar_t *v48; // [rsp+168h] [rbp+68h]
  int *v49; // [rsp+170h] [rbp+70h]
  int v50; // [rsp+178h] [rbp+78h]
  int *v51; // [rsp+180h] [rbp+80h]
  int v52; // [rsp+188h] [rbp+88h]
  __int64 v53; // [rsp+190h] [rbp+90h]
  int v54; // [rsp+198h] [rbp+98h]
  const wchar_t *v55; // [rsp+1A0h] [rbp+A0h]
  int *v56; // [rsp+1A8h] [rbp+A8h]
  int v57; // [rsp+1B0h] [rbp+B0h]
  int *v58; // [rsp+1B8h] [rbp+B8h]
  int v59; // [rsp+1C0h] [rbp+C0h]
  __int64 v60; // [rsp+1C8h] [rbp+C8h]
  int v61; // [rsp+1D0h] [rbp+D0h]
  const wchar_t *v62; // [rsp+1D8h] [rbp+D8h]
  int *v63; // [rsp+1E0h] [rbp+E0h]
  int v64; // [rsp+1E8h] [rbp+E8h]
  int *v65; // [rsp+1F0h] [rbp+F0h]
  int v66; // [rsp+1F8h] [rbp+F8h]
  __int64 v67; // [rsp+200h] [rbp+100h]
  int v68; // [rsp+208h] [rbp+108h]
  const wchar_t *v69; // [rsp+210h] [rbp+110h]
  int *v70; // [rsp+218h] [rbp+118h]
  int v71; // [rsp+220h] [rbp+120h]
  int *v72; // [rsp+228h] [rbp+128h]
  int v73; // [rsp+230h] [rbp+130h]
  __int64 v74; // [rsp+238h] [rbp+138h]
  int v75; // [rsp+240h] [rbp+140h]
  const wchar_t *v76; // [rsp+248h] [rbp+148h]
  int *v77; // [rsp+250h] [rbp+150h]
  int v78; // [rsp+258h] [rbp+158h]
  int *v79; // [rsp+260h] [rbp+160h]
  int v80; // [rsp+268h] [rbp+168h]
  __int64 v81; // [rsp+270h] [rbp+170h]
  int v82; // [rsp+278h] [rbp+178h]
  const wchar_t *v83; // [rsp+280h] [rbp+180h]
  int *v84; // [rsp+288h] [rbp+188h]
  int v85; // [rsp+290h] [rbp+190h]
  int *v86; // [rsp+298h] [rbp+198h]
  int v87; // [rsp+2A0h] [rbp+1A0h]
  __int64 v88; // [rsp+2A8h] [rbp+1A8h]
  int v89; // [rsp+2B0h] [rbp+1B0h]
  const wchar_t *v90; // [rsp+2B8h] [rbp+1B8h]
  int *v91; // [rsp+2C0h] [rbp+1C0h]
  int v92; // [rsp+2C8h] [rbp+1C8h]
  int *v93; // [rsp+2D0h] [rbp+1D0h]
  int v94; // [rsp+2D8h] [rbp+1D8h]
  __int64 v95; // [rsp+2E0h] [rbp+1E0h]
  int v96; // [rsp+2E8h] [rbp+1E8h]
  const wchar_t *v97; // [rsp+2F0h] [rbp+1F0h]
  int *v98; // [rsp+2F8h] [rbp+1F8h]
  int v99; // [rsp+300h] [rbp+200h]
  int *v100; // [rsp+308h] [rbp+208h]
  int v101; // [rsp+310h] [rbp+210h]
  __int64 v102; // [rsp+318h] [rbp+218h]
  int v103; // [rsp+320h] [rbp+220h]
  const wchar_t *v104; // [rsp+328h] [rbp+228h]
  int *v105; // [rsp+330h] [rbp+230h]
  int v106; // [rsp+338h] [rbp+238h]
  int *v107; // [rsp+340h] [rbp+240h]
  int v108; // [rsp+348h] [rbp+248h]
  __int64 v109; // [rsp+350h] [rbp+250h]
  int v110; // [rsp+358h] [rbp+258h]
  const wchar_t *v111; // [rsp+360h] [rbp+260h]
  int *v112; // [rsp+368h] [rbp+268h]
  int v113; // [rsp+370h] [rbp+270h]
  int *v114; // [rsp+378h] [rbp+278h]
  int v115; // [rsp+380h] [rbp+280h]
  __int64 v116; // [rsp+388h] [rbp+288h]
  int v117; // [rsp+390h] [rbp+290h]
  const wchar_t *v118; // [rsp+398h] [rbp+298h]
  unsigned __int64 *v119; // [rsp+3A0h] [rbp+2A0h]
  int v120; // [rsp+3A8h] [rbp+2A8h]
  int *v121; // [rsp+3B0h] [rbp+2B0h]
  int v122; // [rsp+3B8h] [rbp+2B8h]
  __int64 v123; // [rsp+3C0h] [rbp+2C0h]
  int v124; // [rsp+3C8h] [rbp+2C8h]
  const wchar_t *v125; // [rsp+3D0h] [rbp+2D0h]
  char *v126; // [rsp+3D8h] [rbp+2D8h]
  int v127; // [rsp+3E0h] [rbp+2E0h]
  int *v128; // [rsp+3E8h] [rbp+2E8h]
  int v129; // [rsp+3F0h] [rbp+2F0h]
  __int128 v130; // [rsp+3F8h] [rbp+2F8h]
  __int128 v131; // [rsp+408h] [rbp+308h]
  __int128 v132; // [rsp+418h] [rbp+318h]
  __int64 v133; // [rsp+428h] [rbp+328h]

  v0 = 256;
  v16 = 1;
  v2 = 1;
  v22 = 1;
  v17 = 15;
  v3 = 15;
  v18 = 15;
  v4 = 15;
  v20 = 32;
  v6 = 32;
  v21 = 1024;
  v7 = 1024;
  v24 = 8;
  v10 = 8;
  v1 = 256;
  if ( (unsigned __int64)qword_1400822A8 <= 0x53333333 )
  {
    v1 = 64;
  }
  v8 = 1;
  v26 = v1;
  if ( (unsigned __int64)qword_1400822A8 <= 0x53333333 )
  {
    v0 = 64;
  }
  v12 = v1;
  v27 = v0;
  v30 = 0x200000;
  QueryTable.Name = L"DebouncedPageManagement";
  QueryTable.EntryContext = &v2;
  QueryTable.DefaultData = &v16;
  v34 = L"DebouncedUnlockAge";
  v35 = &v3;
  v37 = &v17;
  v41 = L"DebouncedDecommitAge";
  v42 = &v4;
  v44 = &v18;
  v13 = v0;
  v48 = L"RecycleHeapPackingThreshold";
  v19 = 4;
  v5 = 4;
  v23 = 4;
  v9 = 4;
  v25 = 64;
  v11 = 64;
  v28 = 0;
  v14 = 0;
  v29 = 64;
  v15 = 0x20000000000040LL;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v32 = 0LL;
  v33 = 288;
  v36 = 67108868;
  v38 = 4;
  v39 = 0LL;
  v40 = 288;
  v43 = 67108868;
  v45 = 4;
  v46 = 0LL;
  v47 = 288;
  v50 = 67108868;
  v49 = &v5;
  v51 = &v19;
  v55 = L"RecycleHeapPackingBlockSize";
  v56 = &v6;
  v58 = &v20;
  v62 = L"RecycleHeapPTDBlockSize";
  v63 = &v7;
  v65 = &v21;
  v69 = L"ZeroedRecyclePages";
  v70 = &v8;
  v72 = &v22;
  v76 = L"LeanRecycleHeapPackingThreshold";
  v77 = &v9;
  v79 = &v23;
  v83 = L"LeanRecycleHeapPackingBlockSize";
  v84 = &v10;
  v86 = &v24;
  v90 = L"LeanRecycleHeapPTDBlockSize";
  v91 = &v11;
  v93 = &v25;
  v97 = L"MaximumDecommitDebounce";
  v98 = &v12;
  v100 = &v26;
  v104 = L"MaximumUnlockDebounce";
  v52 = 4;
  v53 = 0LL;
  v54 = 288;
  v57 = 67108868;
  v59 = 4;
  v60 = 0LL;
  v61 = 288;
  v64 = 67108868;
  v66 = 4;
  v67 = 0LL;
  v68 = 288;
  v71 = 67108868;
  v73 = 4;
  v74 = 0LL;
  v75 = 288;
  v78 = 67108868;
  v80 = 4;
  v81 = 0LL;
  v82 = 288;
  v85 = 67108868;
  v87 = 4;
  v88 = 0LL;
  v89 = 288;
  v92 = 67108868;
  v94 = 4;
  v95 = 0LL;
  v96 = 288;
  v99 = 67108868;
  v101 = 4;
  v102 = 0LL;
  v103 = 288;
  v105 = &v13;
  v106 = 67108868;
  v107 = &v27;
  v109 = 0LL;
  v111 = L"RecycleHistory";
  v112 = &v14;
  v114 = &v28;
  v118 = L"RecycleHistorySize";
  v119 = &v15;
  v121 = &v29;
  v125 = L"ZeroPageLockThreshold";
  v126 = (char *)&v15 + 4;
  v128 = &v30;
  v110 = 288;
  v113 = 67108868;
  v116 = 0LL;
  v117 = 288;
  v120 = 67108868;
  v123 = 0LL;
  v124 = 288;
  v127 = 67108868;
  v108 = 4;
  v115 = 4;
  v122 = 4;
  v129 = 4;
  v130 = 0LL;
  v133 = 0LL;
  v131 = 0LL;
  v132 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  VIDMM_GLOBAL::_Config &= ~0x200u;
  dword_140082498 = v2;
  dword_14008249C = v3;
  dword_1400824A0 = v4;
  dword_1400824A4 = v5;
  dword_1400824A8 = v6;
  dword_1400824AC = v7;
  dword_1400824B0 = v8;
  dword_1400824B4 = v9;
  dword_1400824B8 = v10;
  dword_1400824BC = v11;
  dword_1400824C0 = v12;
  dword_1400824C4 = v13;
  dword_1400824C8 = v14;
  qword_1400824CC = v15;
}
