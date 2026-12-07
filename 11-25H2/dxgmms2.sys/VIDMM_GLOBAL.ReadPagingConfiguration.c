/*
 * XREFs of ?ReadPagingConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_GraphicsKernel_PromotionRegistryKey__private_IsEnabledDeviceUsageNoInline
 */

void VIDMM_GLOBAL::ReadPagingConfiguration(void)
{
  unsigned int v0; // edx
  unsigned int v1; // [rsp+30h] [rbp-D0h] BYREF
  int v2; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v3; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v4; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v5; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v6; // [rsp+44h] [rbp-BCh] BYREF
  int v7; // [rsp+48h] [rbp-B8h] BYREF
  int v8; // [rsp+4Ch] [rbp-B4h] BYREF
  int v9; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v10; // [rsp+54h] [rbp-ACh] BYREF
  int v11; // [rsp+58h] [rbp-A8h] BYREF
  int v12; // [rsp+5Ch] [rbp-A4h] BYREF
  int v13; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+64h] [rbp-9Ch] BYREF
  int v15; // [rsp+68h] [rbp-98h] BYREF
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
  int v31; // [rsp+A8h] [rbp-58h] BYREF
  int v32; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-40h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v37; // [rsp+108h] [rbp+8h]
  int v38; // [rsp+110h] [rbp+10h]
  const wchar_t *v39; // [rsp+118h] [rbp+18h]
  unsigned int *v40; // [rsp+120h] [rbp+20h]
  int v41; // [rsp+128h] [rbp+28h]
  int *v42; // [rsp+130h] [rbp+30h]
  int v43; // [rsp+138h] [rbp+38h]
  __int64 v44; // [rsp+140h] [rbp+40h]
  int v45; // [rsp+148h] [rbp+48h]
  const wchar_t *v46; // [rsp+150h] [rbp+50h]
  unsigned int *v47; // [rsp+158h] [rbp+58h]
  int v48; // [rsp+160h] [rbp+60h]
  int *v49; // [rsp+168h] [rbp+68h]
  int v50; // [rsp+170h] [rbp+70h]
  __int64 v51; // [rsp+178h] [rbp+78h]
  int v52; // [rsp+180h] [rbp+80h]
  const wchar_t *v53; // [rsp+188h] [rbp+88h]
  unsigned int *v54; // [rsp+190h] [rbp+90h]
  int v55; // [rsp+198h] [rbp+98h]
  int *v56; // [rsp+1A0h] [rbp+A0h]
  int v57; // [rsp+1A8h] [rbp+A8h]
  __int64 v58; // [rsp+1B0h] [rbp+B0h]
  int v59; // [rsp+1B8h] [rbp+B8h]
  const wchar_t *v60; // [rsp+1C0h] [rbp+C0h]
  unsigned int *v61; // [rsp+1C8h] [rbp+C8h]
  int v62; // [rsp+1D0h] [rbp+D0h]
  int *v63; // [rsp+1D8h] [rbp+D8h]
  int v64; // [rsp+1E0h] [rbp+E0h]
  __int64 v65; // [rsp+1E8h] [rbp+E8h]
  int v66; // [rsp+1F0h] [rbp+F0h]
  const wchar_t *v67; // [rsp+1F8h] [rbp+F8h]
  unsigned int *v68; // [rsp+200h] [rbp+100h]
  int v69; // [rsp+208h] [rbp+108h]
  int *v70; // [rsp+210h] [rbp+110h]
  int v71; // [rsp+218h] [rbp+118h]
  __int64 v72; // [rsp+220h] [rbp+120h]
  int v73; // [rsp+228h] [rbp+128h]
  const wchar_t *v74; // [rsp+230h] [rbp+130h]
  int *v75; // [rsp+238h] [rbp+138h]
  int v76; // [rsp+240h] [rbp+140h]
  int *v77; // [rsp+248h] [rbp+148h]
  int v78; // [rsp+250h] [rbp+150h]
  __int64 v79; // [rsp+258h] [rbp+158h]
  int v80; // [rsp+260h] [rbp+160h]
  const wchar_t *v81; // [rsp+268h] [rbp+168h]
  int *v82; // [rsp+270h] [rbp+170h]
  int v83; // [rsp+278h] [rbp+178h]
  int *v84; // [rsp+280h] [rbp+180h]
  int v85; // [rsp+288h] [rbp+188h]
  __int64 v86; // [rsp+290h] [rbp+190h]
  int v87; // [rsp+298h] [rbp+198h]
  const wchar_t *v88; // [rsp+2A0h] [rbp+1A0h]
  int *v89; // [rsp+2A8h] [rbp+1A8h]
  int v90; // [rsp+2B0h] [rbp+1B0h]
  int *v91; // [rsp+2B8h] [rbp+1B8h]
  int v92; // [rsp+2C0h] [rbp+1C0h]
  __int64 v93; // [rsp+2C8h] [rbp+1C8h]
  int v94; // [rsp+2D0h] [rbp+1D0h]
  const wchar_t *v95; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v96; // [rsp+2E0h] [rbp+1E0h]
  int v97; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v98; // [rsp+2F0h] [rbp+1F0h]
  int v99; // [rsp+2F8h] [rbp+1F8h]
  __int64 v100; // [rsp+300h] [rbp+200h]
  int v101; // [rsp+308h] [rbp+208h]
  const wchar_t *v102; // [rsp+310h] [rbp+210h]
  int *v103; // [rsp+318h] [rbp+218h]
  int v104; // [rsp+320h] [rbp+220h]
  int *v105; // [rsp+328h] [rbp+228h]
  int v106; // [rsp+330h] [rbp+230h]
  __int64 v107; // [rsp+338h] [rbp+238h]
  int v108; // [rsp+340h] [rbp+240h]
  const wchar_t *v109; // [rsp+348h] [rbp+248h]
  unsigned int *v110; // [rsp+350h] [rbp+250h]
  int v111; // [rsp+358h] [rbp+258h]
  int *v112; // [rsp+360h] [rbp+260h]
  int v113; // [rsp+368h] [rbp+268h]
  __int64 v114; // [rsp+370h] [rbp+270h]
  int v115; // [rsp+378h] [rbp+278h]
  const wchar_t *v116; // [rsp+380h] [rbp+280h]
  int *v117; // [rsp+388h] [rbp+288h]
  int v118; // [rsp+390h] [rbp+290h]
  int *v119; // [rsp+398h] [rbp+298h]
  int v120; // [rsp+3A0h] [rbp+2A0h]
  __int64 v121; // [rsp+3A8h] [rbp+2A8h]
  int v122; // [rsp+3B0h] [rbp+2B0h]
  const wchar_t *v123; // [rsp+3B8h] [rbp+2B8h]
  int *v124; // [rsp+3C0h] [rbp+2C0h]
  int v125; // [rsp+3C8h] [rbp+2C8h]
  int *v126; // [rsp+3D0h] [rbp+2D0h]
  int v127; // [rsp+3D8h] [rbp+2D8h]
  __int64 v128; // [rsp+3E0h] [rbp+2E0h]
  int v129; // [rsp+3E8h] [rbp+2E8h]
  const wchar_t *v130; // [rsp+3F0h] [rbp+2F0h]
  int *v131; // [rsp+3F8h] [rbp+2F8h]
  int v132; // [rsp+400h] [rbp+300h]
  int *v133; // [rsp+408h] [rbp+308h]
  int v134; // [rsp+410h] [rbp+310h]
  __int64 v135; // [rsp+418h] [rbp+318h]
  int v136; // [rsp+420h] [rbp+320h]
  const wchar_t *v137; // [rsp+428h] [rbp+328h]
  int *v138; // [rsp+430h] [rbp+330h]
  int v139; // [rsp+438h] [rbp+338h]
  int *v140; // [rsp+440h] [rbp+340h]
  int v141; // [rsp+448h] [rbp+348h]
  __int64 v142; // [rsp+450h] [rbp+350h]
  int v143; // [rsp+458h] [rbp+358h]
  const wchar_t *v144; // [rsp+460h] [rbp+360h]
  int *v145; // [rsp+468h] [rbp+368h]
  int v146; // [rsp+470h] [rbp+370h]
  int *v147; // [rsp+478h] [rbp+378h]
  int v148; // [rsp+480h] [rbp+380h]
  __int128 v149; // [rsp+488h] [rbp+388h]
  __int128 v150; // [rsp+498h] [rbp+398h]
  __int128 v151; // [rsp+4A8h] [rbp+3A8h]
  __int64 v152; // [rsp+4B8h] [rbp+3B8h]

  v34 = 16LL;
  v29 = 0;
  v17 = 1;
  v18 = 500;
  v3 = 500;
  v19 = 500;
  v4 = 500;
  v20 = 1000;
  v5 = 1000;
  v21 = 1000;
  v6 = 1000;
  v24 = 48;
  v7 = 48;
  v25 = 5000;
  v8 = 5000;
  v33 = 0x2000000LL;
  v35 = 0x2000000LL;
  QueryTable.Name = L"DemotionWithinDeviceEnabled";
  QueryTable.EntryContext = &v2;
  QueryTable.DefaultData = &v17;
  v39 = L"DeviceSuspendPeriodMin";
  v40 = &v3;
  v42 = &v18;
  v46 = L"DeviceSuspendPeriodMax";
  v47 = &v4;
  v49 = &v19;
  v2 = 1;
  v22 = 50;
  v1 = 50;
  v23 = 1;
  v16 = 1;
  v26 = 50;
  v9 = 50;
  v27 = 1;
  v10 = 1;
  v28 = 1;
  v11 = 1;
  v53 = L"DeviceResumePeriodMin";
  v12 = 0;
  v30 = 0;
  v13 = 0;
  v31 = 0;
  v14 = 0;
  v32 = 0;
  v15 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v37 = 0LL;
  v38 = 288;
  v41 = 67108868;
  v43 = 4;
  v44 = 0LL;
  v45 = 288;
  v48 = 67108868;
  v50 = 4;
  v51 = 0LL;
  v52 = 288;
  v54 = &v5;
  v56 = &v20;
  v60 = L"DeviceResumePeriodMax";
  v61 = &v6;
  v63 = &v21;
  v67 = L"PagingQueueProcessingPeriodTime";
  v68 = &v1;
  v70 = &v22;
  v74 = L"EnablePromotion";
  v75 = &v16;
  v77 = &v23;
  v81 = L"InitialPromotionInterval";
  v82 = &v7;
  v84 = &v24;
  v88 = L"MaximumPromotionInterval";
  v89 = &v8;
  v91 = &v25;
  v95 = L"PromotionTargetSizePerInterval";
  v96 = &v34;
  v98 = &v33;
  v102 = L"PromotionNumberCapPerInterval";
  v103 = &v9;
  v105 = &v26;
  v109 = L"TransferFlushThreshold";
  v110 = &v10;
  v55 = 67108868;
  v57 = 4;
  v58 = 0LL;
  v59 = 288;
  v62 = 67108868;
  v64 = 4;
  v65 = 0LL;
  v66 = 288;
  v69 = 67108868;
  v71 = 4;
  v72 = 0LL;
  v73 = 288;
  v76 = 67108868;
  v78 = 4;
  v79 = 0LL;
  v80 = 288;
  v83 = 67108868;
  v85 = 4;
  v86 = 0LL;
  v87 = 288;
  v90 = 67108868;
  v92 = 4;
  v93 = 0LL;
  v94 = 288;
  v97 = 184549387;
  v99 = 8;
  v100 = 0LL;
  v101 = 288;
  v104 = 67108868;
  v106 = 4;
  v107 = 0LL;
  v108 = 288;
  v111 = 67108868;
  v113 = 4;
  v112 = &v27;
  v115 = 288;
  v116 = L"EnableAsyncResidency";
  v117 = &v11;
  v119 = &v28;
  v123 = L"ForceUncommitGpuVAOnEvict";
  v124 = &v12;
  v126 = &v29;
  v130 = L"ForceSynchronousEvict";
  v131 = &v13;
  v133 = &v30;
  v137 = L"BreakOnPagingFailure";
  v138 = &v14;
  v140 = &v31;
  v144 = L"TemporaryResourcePolicy";
  v145 = &v15;
  v147 = &v32;
  v118 = 67108868;
  v120 = 4;
  v122 = 288;
  v125 = 67108868;
  v127 = 4;
  v129 = 288;
  v132 = 67108868;
  v134 = 4;
  v136 = 288;
  v139 = 67108868;
  v141 = 4;
  v143 = 288;
  v146 = 67108868;
  v148 = 4;
  v152 = 0LL;
  v114 = 0LL;
  v121 = 0LL;
  v128 = 0LL;
  v135 = 0LL;
  v142 = 0LL;
  v149 = 0LL;
  v150 = 0LL;
  v151 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  v0 = v1;
  VIDMM_GLOBAL::_Config = (v2 != 0 ? 0x40 : 0) | VIDMM_GLOBAL::_Config & 0xFFFFFFBF;
  if ( v1 < 0x12D )
  {
    if ( v1 >= 0x10 )
    {
      goto LABEL_6;
    }
    v0 = 16;
  }
  else
  {
    v0 = 300;
  }
  v1 = v0;
LABEL_6:
  qword_140082518 = 10000LL * v3;
  qword_140082520 = 10000LL * v4;
  qword_140082528 = 10000LL * v5;
  qword_140082530 = 10000LL * v6;
  qword_140082550 = v35;
  dword_140082558 = v9;
  qword_140082538 = 10000LL * v0;
  qword_140082540 = (unsigned int)(10000 * v7);
  qword_140082580 = (unsigned __int64)v10 << 20;
  dword_14008248C = v11;
  dword_140082560 = v12;
  dword_140082564 = v13;
  dword_1400825F4 = v14;
  dword_1400825F8 = v15;
  qword_140082548 = (unsigned int)(10000 * v8);
  if ( (unsigned int)Feature_Servicing_GraphicsKernel_PromotionRegistryKey__private_IsEnabledDeviceUsageNoInline() )
  {
    byte_14008255C = v16 != 0;
  }
}
