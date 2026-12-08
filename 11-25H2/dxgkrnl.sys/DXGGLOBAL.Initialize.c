/*
 * XREFs of ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callers:
 *     ?CreateGlobal@DXGGLOBAL@@SAJXZ
 * Callees:
 *     ??0DXGDIAGNOSTICS@@QEAA@IIW4DXGK_POOL_FLAGS@@I@Z
 *     ??0DXGSESSIONMGR@@QEAA@XZ
 *     ??0RAPID_HPD_MANAGER_2@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?CsExitInitiatedWnfSubscription@DXGGLOBAL@@QEAAJXZ
 *     ?ExpandTable@HMGRTABLE@@QEAAEXZ
 *     ?Init@RAPID_HPD_MANAGER_2@@QEAAJXZ
 *     ?Initialize@DisplayDiagnostics@@QEAAXXZ
 *     ?InitializeBootSettings@DXGVALIDATION@@QEAAXXZ
 *     ?InitializeResourceManagerSid@DXGGLOBAL@@AEAAXXZ
 *     ?ReadRegistryDwordKeyValue@@YAJQEAU_UNICODE_STRING@@0PEAK@Z
 *     ?RegisterDxgKernelProcessExtensions@@YAJXZ
 *     ?SetNodeUsageTelemetryTimer@DXGGLOBAL@@AEAAXXZ
 *     ?SubscribeWNFForCSAccounting@DXGGLOBAL@@QEAAXXZ
 *     __security_check_cookie
 *     CreateDxgkSharedObjectTypes
 *     DxgkLogInternalTriageEvent
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DXGGLOBAL::Initialize(DXGGLOBAL *this)
{
  __int64 v1; // rdi
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  NTSTATUS v6; // eax
  __int64 v7; // r14
  const wchar_t *v8; // r9
  NTSTATUS v9; // eax
  __int64 result; // rax
  _ERESOURCE *v11; // rax
  NTSTATUS v12; // eax
  unsigned __int32 v13; // ebx
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  RAPID_HPD_MANAGER_2 *v16; // rax
  RAPID_HPD_MANAGER_2 *v17; // rax
  int v18; // eax
  int v19; // ecx
  int v20; // r8d
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  int v30; // eax
  int DxgkSharedObjectTypes; // eax
  int v32; // ecx
  int v33; // edx
  POOL_FLAGS v34; // rbx
  PVOID v35; // rax
  __int64 v36; // rax
  PVOID v37; // rax
  __int64 v38; // rax
  DXGSESSIONMGR *v39; // rax
  DXGSESSIONMGR *v40; // rax
  int v41; // ecx
  __int64 v42; // rbx
  SIZE_T v43; // rax
  ULONG *v44; // rax
  char *v45; // rax
  _BYTE *v46; // rbx
  NTSTATUS v47; // eax
  __int64 v48; // rbx
  NTSTATUS v49; // eax
  const wchar_t *v50; // r9
  NTSTATUS v51; // eax
  NTSTATUS v52; // eax
  __int64 Flags; // [rsp+28h] [rbp-E0h]
  SIZE_T Size; // [rsp+30h] [rbp-D8h]
  int OutputBuffer; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v56; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v57; // [rsp+60h] [rbp-A8h] BYREF
  int v58; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v59; // [rsp+68h] [rbp-A0h] BYREF
  int v60; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v61; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v62; // [rsp+74h] [rbp-94h] BYREF
  int v63; // [rsp+78h] [rbp-90h] BYREF
  int v64; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v65; // [rsp+80h] [rbp-88h] BYREF
  int v66; // [rsp+84h] [rbp-84h] BYREF
  int v67; // [rsp+88h] [rbp-80h] BYREF
  int v68; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v69; // [rsp+90h] [rbp-78h] BYREF
  int v70; // [rsp+94h] [rbp-74h] BYREF
  int v71; // [rsp+98h] [rbp-70h] BYREF
  int v72; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v73; // [rsp+A0h] [rbp-68h] BYREF
  int v74; // [rsp+A4h] [rbp-64h] BYREF
  unsigned int v75; // [rsp+A8h] [rbp-60h] BYREF
  int v76; // [rsp+ACh] [rbp-5Ch] BYREF
  int v77; // [rsp+B0h] [rbp-58h] BYREF
  int v78; // [rsp+B4h] [rbp-54h] BYREF
  int v79; // [rsp+B8h] [rbp-50h] BYREF
  int v80; // [rsp+BCh] [rbp-4Ch] BYREF
  int v81; // [rsp+C0h] [rbp-48h] BYREF
  int v82; // [rsp+C4h] [rbp-44h] BYREF
  int v83; // [rsp+C8h] [rbp-40h] BYREF
  int v84; // [rsp+CCh] [rbp-3Ch] BYREF
  int v85; // [rsp+D0h] [rbp-38h] BYREF
  int v86; // [rsp+D4h] [rbp-34h] BYREF
  int v87; // [rsp+D8h] [rbp-30h] BYREF
  int v88; // [rsp+DCh] [rbp-2Ch] BYREF
  int v89; // [rsp+E0h] [rbp-28h] BYREF
  int v90; // [rsp+E4h] [rbp-24h] BYREF
  int v91; // [rsp+E8h] [rbp-20h] BYREF
  struct _UNICODE_STRING v92; // [rsp+F0h] [rbp-18h] BYREF
  struct _UNICODE_STRING v93; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v94[13]; // [rsp+110h] [rbp+8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+178h] [rbp+70h] BYREF
  __int64 v96; // [rsp+1B0h] [rbp+A8h]
  int v97; // [rsp+1B8h] [rbp+B0h]
  const wchar_t *v98; // [rsp+1C0h] [rbp+B8h]
  int *v99; // [rsp+1C8h] [rbp+C0h]
  int v100; // [rsp+1D0h] [rbp+C8h]
  int *v101; // [rsp+1D8h] [rbp+D0h]
  int v102; // [rsp+1E0h] [rbp+D8h]
  __int64 v103; // [rsp+1E8h] [rbp+E0h]
  int v104; // [rsp+1F0h] [rbp+E8h]
  const wchar_t *v105; // [rsp+1F8h] [rbp+F0h]
  unsigned int *v106; // [rsp+200h] [rbp+F8h]
  int v107; // [rsp+208h] [rbp+100h]
  int *v108; // [rsp+210h] [rbp+108h]
  int v109; // [rsp+218h] [rbp+110h]
  __int64 v110; // [rsp+220h] [rbp+118h]
  int v111; // [rsp+228h] [rbp+120h]
  const wchar_t *v112; // [rsp+230h] [rbp+128h]
  unsigned int *v113; // [rsp+238h] [rbp+130h]
  int v114; // [rsp+240h] [rbp+138h]
  int *v115; // [rsp+248h] [rbp+140h]
  int v116; // [rsp+250h] [rbp+148h]
  __int64 v117; // [rsp+258h] [rbp+150h]
  int v118; // [rsp+260h] [rbp+158h]
  const wchar_t *v119; // [rsp+268h] [rbp+160h]
  int *v120; // [rsp+270h] [rbp+168h]
  int v121; // [rsp+278h] [rbp+170h]
  int *v122; // [rsp+280h] [rbp+178h]
  int v123; // [rsp+288h] [rbp+180h]
  __int64 v124; // [rsp+290h] [rbp+188h]
  int v125; // [rsp+298h] [rbp+190h]
  const wchar_t *v126; // [rsp+2A0h] [rbp+198h]
  int *v127; // [rsp+2A8h] [rbp+1A0h]
  int v128; // [rsp+2B0h] [rbp+1A8h]
  int *v129; // [rsp+2B8h] [rbp+1B0h]
  int v130; // [rsp+2C0h] [rbp+1B8h]
  __int64 v131; // [rsp+2C8h] [rbp+1C0h]
  int v132; // [rsp+2D0h] [rbp+1C8h]
  const wchar_t *v133; // [rsp+2D8h] [rbp+1D0h]
  int *v134; // [rsp+2E0h] [rbp+1D8h]
  int v135; // [rsp+2E8h] [rbp+1E0h]
  int *v136; // [rsp+2F0h] [rbp+1E8h]
  int v137; // [rsp+2F8h] [rbp+1F0h]
  __int64 v138; // [rsp+300h] [rbp+1F8h]
  int v139; // [rsp+308h] [rbp+200h]
  const wchar_t *v140; // [rsp+310h] [rbp+208h]
  int *v141; // [rsp+318h] [rbp+210h]
  int v142; // [rsp+320h] [rbp+218h]
  int *v143; // [rsp+328h] [rbp+220h]
  int v144; // [rsp+330h] [rbp+228h]
  __int64 v145; // [rsp+338h] [rbp+230h]
  int v146; // [rsp+340h] [rbp+238h]
  const wchar_t *v147; // [rsp+348h] [rbp+240h]
  int *v148; // [rsp+350h] [rbp+248h]
  int v149; // [rsp+358h] [rbp+250h]
  int *v150; // [rsp+360h] [rbp+258h]
  int v151; // [rsp+368h] [rbp+260h]
  __int64 v152; // [rsp+370h] [rbp+268h]
  int v153; // [rsp+378h] [rbp+270h]
  const wchar_t *v154; // [rsp+380h] [rbp+278h]
  int *v155; // [rsp+388h] [rbp+280h]
  int v156; // [rsp+390h] [rbp+288h]
  int *v157; // [rsp+398h] [rbp+290h]
  int v158; // [rsp+3A0h] [rbp+298h]
  __int64 v159; // [rsp+3A8h] [rbp+2A0h]
  int v160; // [rsp+3B0h] [rbp+2A8h]
  const wchar_t *v161; // [rsp+3B8h] [rbp+2B0h]
  unsigned int *v162; // [rsp+3C0h] [rbp+2B8h]
  int v163; // [rsp+3C8h] [rbp+2C0h]
  int *v164; // [rsp+3D0h] [rbp+2C8h]
  int v165; // [rsp+3D8h] [rbp+2D0h]
  __int64 v166; // [rsp+3E0h] [rbp+2D8h]
  int v167; // [rsp+3E8h] [rbp+2E0h]
  const wchar_t *v168; // [rsp+3F0h] [rbp+2E8h]
  int *v169; // [rsp+3F8h] [rbp+2F0h]
  int v170; // [rsp+400h] [rbp+2F8h]
  int *v171; // [rsp+408h] [rbp+300h]
  int v172; // [rsp+410h] [rbp+308h]
  __int64 v173; // [rsp+418h] [rbp+310h]
  int v174; // [rsp+420h] [rbp+318h]
  const wchar_t *v175; // [rsp+428h] [rbp+320h]
  unsigned int *v176; // [rsp+430h] [rbp+328h]
  int v177; // [rsp+438h] [rbp+330h]
  int *v178; // [rsp+440h] [rbp+338h]
  int v179; // [rsp+448h] [rbp+340h]
  __int64 v180; // [rsp+450h] [rbp+348h]
  int v181; // [rsp+458h] [rbp+350h]
  const wchar_t *v182; // [rsp+460h] [rbp+358h]
  int *v183; // [rsp+468h] [rbp+360h]
  int v184; // [rsp+470h] [rbp+368h]
  int *v185; // [rsp+478h] [rbp+370h]
  int v186; // [rsp+480h] [rbp+378h]
  __int64 v187; // [rsp+488h] [rbp+380h]
  int v188; // [rsp+490h] [rbp+388h]
  const wchar_t *v189; // [rsp+498h] [rbp+390h]
  unsigned int *v190; // [rsp+4A0h] [rbp+398h]
  int v191; // [rsp+4A8h] [rbp+3A0h]
  int *v192; // [rsp+4B0h] [rbp+3A8h]
  int v193; // [rsp+4B8h] [rbp+3B0h]
  __int64 v194; // [rsp+4C0h] [rbp+3B8h]
  int v195; // [rsp+4C8h] [rbp+3C0h]
  const wchar_t *v196; // [rsp+4D0h] [rbp+3C8h]
  int *v197; // [rsp+4D8h] [rbp+3D0h]
  int v198; // [rsp+4E0h] [rbp+3D8h]
  int *v199; // [rsp+4E8h] [rbp+3E0h]
  int v200; // [rsp+4F0h] [rbp+3E8h]
  __int64 v201; // [rsp+4F8h] [rbp+3F0h]
  int v202; // [rsp+500h] [rbp+3F8h]
  const wchar_t *v203; // [rsp+508h] [rbp+400h]
  int *v204; // [rsp+510h] [rbp+408h]
  int v205; // [rsp+518h] [rbp+410h]
  int *v206; // [rsp+520h] [rbp+418h]
  int v207; // [rsp+528h] [rbp+420h]
  __int64 v208; // [rsp+530h] [rbp+428h]
  int v209; // [rsp+538h] [rbp+430h]
  const wchar_t *v210; // [rsp+540h] [rbp+438h]
  unsigned int *v211; // [rsp+548h] [rbp+440h]
  int v212; // [rsp+550h] [rbp+448h]
  __int64 v213; // [rsp+558h] [rbp+450h]
  int v214; // [rsp+560h] [rbp+458h]
  __int64 v215; // [rsp+568h] [rbp+460h]
  int v216; // [rsp+570h] [rbp+468h]
  const wchar_t *v217; // [rsp+578h] [rbp+470h]
  unsigned int *v218; // [rsp+580h] [rbp+478h]
  int v219; // [rsp+588h] [rbp+480h]
  __int64 v220; // [rsp+590h] [rbp+488h]
  int v221; // [rsp+598h] [rbp+490h]
  __int64 v222; // [rsp+5A0h] [rbp+498h]
  int v223; // [rsp+5A8h] [rbp+4A0h]
  const wchar_t *v224; // [rsp+5B0h] [rbp+4A8h]
  unsigned int *v225; // [rsp+5B8h] [rbp+4B0h]
  int v226; // [rsp+5C0h] [rbp+4B8h]
  __int64 v227; // [rsp+5C8h] [rbp+4C0h]
  int v228; // [rsp+5D0h] [rbp+4C8h]
  __int64 v229; // [rsp+5D8h] [rbp+4D0h]
  int v230; // [rsp+5E0h] [rbp+4D8h]
  const wchar_t *v231; // [rsp+5E8h] [rbp+4E0h]
  unsigned int *v232; // [rsp+5F0h] [rbp+4E8h]
  int v233; // [rsp+5F8h] [rbp+4F0h]
  __int64 v234; // [rsp+600h] [rbp+4F8h]
  int v235; // [rsp+608h] [rbp+500h]
  __int64 v236; // [rsp+610h] [rbp+508h]
  int v237; // [rsp+618h] [rbp+510h]
  const wchar_t *v238; // [rsp+620h] [rbp+518h]
  unsigned int *v239; // [rsp+628h] [rbp+520h]
  int v240; // [rsp+630h] [rbp+528h]
  __int64 v241; // [rsp+638h] [rbp+530h]
  int v242; // [rsp+640h] [rbp+538h]
  __int64 v243; // [rsp+648h] [rbp+540h]
  int v244; // [rsp+650h] [rbp+548h]
  const wchar_t *v245; // [rsp+658h] [rbp+550h]
  unsigned int *v246; // [rsp+660h] [rbp+558h]
  int v247; // [rsp+668h] [rbp+560h]
  __int64 v248; // [rsp+670h] [rbp+568h]
  int v249; // [rsp+678h] [rbp+570h]
  __int64 v250; // [rsp+680h] [rbp+578h]
  int v251; // [rsp+688h] [rbp+580h]
  const wchar_t *v252; // [rsp+690h] [rbp+588h]
  int *v253; // [rsp+698h] [rbp+590h]
  int v254; // [rsp+6A0h] [rbp+598h]
  __int64 v255; // [rsp+6A8h] [rbp+5A0h]
  int v256; // [rsp+6B0h] [rbp+5A8h]
  __int64 v257; // [rsp+6B8h] [rbp+5B0h]
  int v258; // [rsp+6C0h] [rbp+5B8h]
  const wchar_t *v259; // [rsp+6C8h] [rbp+5C0h]
  int *v260; // [rsp+6D0h] [rbp+5C8h]
  int v261; // [rsp+6D8h] [rbp+5D0h]
  __int64 v262; // [rsp+6E0h] [rbp+5D8h]
  int v263; // [rsp+6E8h] [rbp+5E0h]
  __int64 v264; // [rsp+6F0h] [rbp+5E8h]
  int v265; // [rsp+6F8h] [rbp+5F0h]
  __int64 v266; // [rsp+700h] [rbp+5F8h]
  __int128 v267; // [rsp+708h] [rbp+600h]
  __int128 v268; // [rsp+718h] [rbp+610h]
  _OWORD v269[2]; // [rsp+728h] [rbp+620h] BYREF
  wchar_t v270; // [rsp+748h] [rbp+640h]
  _OWORD v271[9]; // [rsp+758h] [rbp+650h] BYREF
  int v272; // [rsp+7E8h] [rbp+6E0h]
  wchar_t v273; // [rsp+7ECh] [rbp+6E4h]

  v1 = *(_QWORD *)&DXGGLOBAL::m_pGlobal;
  memset(&v94[1], 0, 0x58uLL);
  v2 = *(_OWORD *)&v94[3];
  *(_OWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 64LL) = *(_OWORD *)&v94[1];
  v3 = *(_OWORD *)&v94[5];
  *(_OWORD *)(v1 + 80) = v2;
  v4 = *(_OWORD *)&v94[7];
  *(_OWORD *)(v1 + 96) = v3;
  v5 = *(_OWORD *)&v94[9];
  *(_OWORD *)(v1 + 112) = v4;
  *(_QWORD *)&v4 = v94[11];
  *(_OWORD *)(v1 + 128) = v5;
  *(_QWORD *)(v1 + 144) = v4;
  g_WindowsSubsystem = ZwAllocateVirtualMemory;
  qword_14016CC20 = (__int64)ZwAllocateVirtualMemoryEx;
  qword_14016CC28 = (__int64)ZwFreeVirtualMemory;
  qword_14016CC30 = (__int64)MmMapViewOfSection;
  qword_14016CC38 = (__int64)MmUnmapViewOfSection;
  qword_14016CC40 = (__int64)MmMapLockedPagesSpecifyCache;
  qword_14016CC48 = (__int64)MmUnmapLockedPages;
  g_WslSubsystem = ZwAllocateVirtualMemory;
  qword_14016CC58 = (__int64)ZwAllocateVirtualMemoryEx;
  qword_14016CC60 = (__int64)ZwFreeVirtualMemory;
  qword_14016CC68 = (__int64)MmMapViewOfSection;
  qword_14016CC70 = (__int64)MmUnmapViewOfSection;
  qword_14016CC78 = (__int64)MmMapLockedPagesSpecifyCache;
  qword_14016CC80 = (__int64)MmUnmapLockedPages;
  v6 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 305456), 0LL, 0LL, NonPagedPoolNx, 0, 0x10uLL, 'KgxD', 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry2(2LL, v1, v6);
    v8 = L"DXGGlobal 0x%I64x: Unable to initialize the lookaside list for lock order tracker, returning 0x%I64x";
    WdLogGlobalForLineNumber = 1868;
LABEL_3:
    Size = v7;
    Flags = v1;
LABEL_4:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, Flags, Size, 0LL, 0LL, 0LL);
    return (unsigned int)v7;
  }
  *(_BYTE *)(v1 + 305440) = 1;
  v9 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 160), 0LL, 0LL, NonPagedPoolNx, 0, 0xA0uLL, 'WkxD', 0);
  v7 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry2(2LL, v1, v9);
    v8 = L"DXGGlobal 0x%I64x: Unable to initialize m_VmBusPacketWorkItemList, returning 0x%I64x";
    WdLogGlobalForLineNumber = 1880;
    goto LABEL_3;
  }
  *(_BYTE *)(v1 + 1347) = 1;
  if ( !HMGRTABLE::ExpandTable((HMGRTABLE *)(v1 + 336)) )
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1892;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed the initial shared resource handle table expansion, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v11 = (_ERESOURCE *)operator new(0x68uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  *(_QWORD *)(v1 + 600) = v11;
  if ( !v11 )
  {
    WdLogSingleEntry2(3LL, v1, -1073741801LL);
    WdLogGlobalForLineNumber = 1905;
    return 3221225495LL;
  }
  v12 = ExInitializeResourceLite(v11);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry2(3LL, v1, v12);
    WdLogGlobalForLineNumber = 1915;
    return v13;
  }
  v14 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 1136), 0LL, 0LL, PagedPool, 0, 0x5F8uLL, 'KgxD', 0);
  v13 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry3(3LL, v1, v14, 0LL);
    WdLogGlobalForLineNumber = 1924;
    return v13;
  }
  *(_BYTE *)(v1 + 1345) = 1;
  v15 = ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 1232), 0LL, 0LL, PagedPool, 0, 0x5E0uLL, 'KgxD', 0);
  v13 = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry3(3LL, v1, v15, 0LL);
    WdLogGlobalForLineNumber = 1934;
    return v13;
  }
  *(_BYTE *)(v1 + 1346) = 1;
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = (RAPID_HPD_MANAGER_2 *)operator new(0x138uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( v16 )
    {
      v17 = RAPID_HPD_MANAGER_2::RAPID_HPD_MANAGER_2(v16);
    }
    else
    {
      v17 = 0LL;
    }
    *(_QWORD *)(v1 + 305736) = v17;
    if ( !v17 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1947;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate Rapid HPD Manager V2",
        1947LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v18 = RAPID_HPD_MANAGER_2::Init(v17);
    v7 = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry1(2LL, v18);
      v8 = L"Failed to initialize Rapid HPD Manager V2. Status: 0x%I64x";
      Size = 0LL;
      Flags = v7;
      WdLogGlobalForLineNumber = 1954;
      goto LABEL_4;
    }
  }
  v80 = 32;
  v94[0] = 0x4000000LL;
  v65 = 0;
  v78 = 0;
  v66 = 0;
  v79 = 1;
  v62 = 0;
  v61 = 0;
  v68 = 0;
  v81 = 0;
  v82 = 0;
  v69 = 0;
  v70 = 0;
  v83 = 0;
  v84 = 0;
  v71 = 0;
  v85 = 0;
  v72 = 0;
  v86 = 0;
  v67 = 0;
  v73 = 0;
  if ( g_bSkuSupportMultipleUsers )
  {
    v19 = g_IsInternalReleaseOrDbg != 0 ? 0x100000 : 0x80000;
  }
  else
  {
    v19 = g_IsInternalReleaseOrDbg != 0 ? 0x80000 : 0x10000;
  }
  v87 = v19;
  if ( g_bSkuSupportMultipleUsers )
  {
    v20 = g_IsInternalReleaseOrDbg != 0 ? 8 : 4;
  }
  else
  {
    v20 = 2;
  }
  v76 = v20;
  if ( g_bSkuSupportMultipleUsers )
  {
    v21 = g_IsInternalReleaseOrDbg != 0 ? 0x80000 : 0x10000;
  }
  else
  {
    v21 = g_IsInternalReleaseOrDbg != 0 ? 0x80000 : 0x4000;
  }
  v88 = v21;
  v57 = v21;
  v89 = 300;
  v59 = 300;
  v56 = v19;
  v77 = 1;
  v58 = v20;
  v60 = 1;
  v90 = 5000;
  v63 = 0;
  v91 = 15000;
  v64 = 0;
  v74 = *(_DWORD *)(v1 + 305952);
  QueryTable.Name = L"TerminationListSizeLimit";
  QueryTable.EntryContext = &v65;
  QueryTable.DefaultData = v94;
  v98 = L"ValidateWDDMCaps";
  v99 = &v66;
  v101 = &v78;
  v105 = L"WDDM2LockManagement";
  v106 = &v62;
  v108 = &v79;
  v112 = L"MaximumAdapterCount";
  v113 = &v61;
  v115 = &v80;
  v119 = L"InvestigationDebugParameter";
  v120 = &v68;
  v122 = &v81;
  v126 = L"EnableIgnoreWin32ProcessStatus";
  v127 = &v69;
  v129 = &v82;
  v133 = L"EnableHMDTestMode";
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v96 = 0LL;
  v97 = 288;
  v100 = 67108868;
  v102 = 4;
  v103 = 0LL;
  v104 = 288;
  v107 = 67108868;
  v109 = 4;
  v110 = 0LL;
  v111 = 288;
  v114 = 67108868;
  v116 = 4;
  v117 = 0LL;
  v118 = 288;
  v121 = 67108868;
  v123 = 4;
  v124 = 0LL;
  v125 = 288;
  v128 = 67108868;
  v130 = 4;
  v131 = 0LL;
  v132 = 288;
  v135 = 67108868;
  v134 = &v70;
  v136 = &v83;
  v140 = L"PreserveFirmwareMode";
  v141 = &v71;
  v143 = &v84;
  v147 = L"PreventFullscreenWireFormatChange";
  v148 = &v72;
  v150 = &v85;
  v154 = L"EnableFuzzing";
  v155 = &v67;
  v157 = &v86;
  v161 = L"InternalDiagnosticsBufferSize";
  v162 = &v56;
  v164 = &v87;
  v168 = L"InternalDiagnosticsBufferMultiplier";
  v169 = &v58;
  v171 = &v76;
  v175 = L"ExternalDiagnosticsBufferSize";
  v176 = &v57;
  v178 = &v88;
  v182 = L"ExternalDiagnosticsBufferMultiplier";
  v183 = &v60;
  v185 = &v77;
  v189 = L"DiagnosticsBufferExpansionTime";
  v137 = 4;
  v138 = 0LL;
  v139 = 288;
  v142 = 67108868;
  v144 = 4;
  v145 = 0LL;
  v146 = 288;
  v149 = 67108868;
  v151 = 4;
  v152 = 0LL;
  v153 = 288;
  v156 = 67108868;
  v158 = 4;
  v159 = 0LL;
  v160 = 288;
  v163 = 67108868;
  v165 = 4;
  v166 = 0LL;
  v167 = 288;
  v170 = 67108868;
  v172 = 4;
  v173 = 0LL;
  v174 = 288;
  v177 = 67108868;
  v179 = 4;
  v180 = 0LL;
  v181 = 288;
  v184 = 67108868;
  v186 = 4;
  v187 = 0LL;
  v188 = 288;
  v190 = &v59;
  v192 = &v89;
  v196 = L"RapidHpdTimeoutInMilliseconds";
  v197 = &v63;
  v199 = &v90;
  v203 = L"RapidHpdMaxChainInMilliseconds";
  v204 = &v64;
  v206 = &v91;
  v210 = L"ForceUsb4MonitorSupport";
  v211 = &g_bDbgForceUsb4MonitorSupport;
  v217 = L"Usb4MonitorTargetId";
  v218 = &g_DbgUsb4MonitorTargetId;
  v224 = L"Usb4MonitorDpcdUSB4_Driver_ID";
  v225 = &g_DbgUsb4MonitorDpcdUSB4_Driver_ID;
  v231 = L"Usb4MonitorDpcdDP_IN_Adapter_Number";
  v232 = &g_DbgUsb4MonitorDpcdDP_IN_Adapter_Number;
  v238 = L"Usb4MonitorPowerOnDelayInSeconds";
  v239 = &g_DbgUsb4MonitorPowerOnDelayInSeconds;
  v245 = L"TreatUsb4MonitorAsNormal";
  v246 = &g_bDbgTreatUsb4MonitorAsNormal;
  v191 = 67108868;
  v193 = 4;
  v194 = 0LL;
  v195 = 288;
  v198 = 67108868;
  v200 = 4;
  v201 = 0LL;
  v202 = 288;
  v205 = 67108868;
  v207 = 4;
  v208 = 0LL;
  v209 = 288;
  v212 = 67108868;
  v213 = 0LL;
  v214 = 0;
  v215 = 0LL;
  v216 = 288;
  v219 = 67108868;
  v220 = 0LL;
  v221 = 0;
  v222 = 0LL;
  v223 = 288;
  v226 = 67108868;
  v227 = 0LL;
  v228 = 0;
  v229 = 0LL;
  v230 = 288;
  v233 = 67108868;
  v234 = 0LL;
  v235 = 0;
  v236 = 0LL;
  v237 = 288;
  v240 = 67108868;
  v241 = 0LL;
  v242 = 0;
  v243 = 0LL;
  v244 = 288;
  v247 = 67108868;
  v248 = 0LL;
  v249 = 0;
  v250 = 0LL;
  v251 = 288;
  v254 = 67108868;
  v258 = 288;
  v252 = L"AllowAdvancedEtwLogging";
  v261 = 67108868;
  v253 = &v73;
  v255 = 0LL;
  v259 = L"NodeUsageTelemetryTimerInterval";
  v256 = 0;
  v260 = &v74;
  v257 = 0LL;
  v262 = 0LL;
  v263 = 0;
  v264 = 0LL;
  v265 = 0;
  v266 = 0LL;
  v267 = 0LL;
  v268 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL) < 0 )
  {
    *(_QWORD *)(v1 + 912) = 0x4000000LL;
    *(_DWORD *)(v1 + 1364) = 32;
    *(_BYTE *)(v1 + 920) = 0;
    *(_DWORD *)(v1 + 1360) = 1;
    *(_DWORD *)(v1 + 1648) = 0;
    *(_DWORD *)(v1 + 1664) = 0;
  }
  else
  {
    *(_QWORD *)(v1 + 912) = v65;
    *(_BYTE *)(v1 + 920) = v66 != 0;
    *(_BYTE *)(v1 + 304882) = v67 != 0;
    v22 = 1;
    if ( v62 < 2 )
    {
      v22 = v62;
    }
    *(_DWORD *)(v1 + 1360) = v22;
    v23 = v61;
    if ( v61 >= 4 )
    {
      if ( v61 > 0x400 )
      {
        v23 = 1024;
        v61 = 1024;
      }
    }
    else
    {
      v23 = 4;
      v61 = 4;
    }
    *(_DWORD *)(v1 + 1364) = v23;
    *(_DWORD *)(v1 + 1648) = v68;
    *(_DWORD *)(v1 + 1664) = v69;
    *(_BYTE *)(v1 + 304881) = v70 == 1;
    *(_BYTE *)(v1 + 304936) = v71 != 0;
    *(_BYTE *)(v1 + 304937) = v72 != 0;
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v63 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 305736) + 84LL) = v63;
      }
      if ( v64 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 305736) + 88LL) = v64;
      }
    }
    else
    {
      if ( v63 )
      {
        *(_DWORD *)(v1 + 305664) = v63;
      }
      if ( v64 )
      {
        *(_DWORD *)(v1 + 305668) = v64;
      }
    }
    if ( !g_IsInternalRelease && !g_OSTestSigningEnabled )
    {
      g_bDbgForceUsb4MonitorSupport = 0;
      g_bDbgTreatUsb4MonitorAsNormal = 0;
      g_DbgUsb4MonitorPowerOnDelayInSeconds = 0;
    }
    *(_BYTE *)(v1 + 305744) = v73 != 0;
    *(_DWORD *)(v1 + 305952) = v74;
    DXGGLOBAL::SetNodeUsageTelemetryTimer((DXGGLOBAL *)v1);
  }
  *(_DWORD *)(v1 + 904) = 0;
  v24 = *(_OWORD *)L"Y\\MACHINE\\System\\ControlSet001\\Control\\Terminal Server\\WinStations";
  v75 = 0;
  v271[0] = *(_OWORD *)L"\\REGISTRY\\MACHINE\\System\\ControlSet001\\Control\\Terminal Server\\WinStations";
  *(_QWORD *)&v93.Length = 9830548LL;
  v25 = *(_OWORD *)L"E\\System\\ControlSet001\\Control\\Terminal Server\\WinStations";
  *(_QWORD *)&v92.Length = 2228256LL;
  v271[1] = v24;
  v26 = *(_OWORD *)L"\\ControlSet001\\Control\\Terminal Server\\WinStations";
  v271[2] = v25;
  v27 = *(_OWORD *)L"Set001\\Control\\Terminal Server\\WinStations";
  v271[3] = v26;
  v28 = *(_OWORD *)L"ontrol\\Terminal Server\\WinStations";
  v271[4] = v27;
  v29 = *(_OWORD *)L"erminal Server\\WinStations";
  v271[5] = v28;
  v271[6] = v29;
  v271[7] = *(_OWORD *)L"Server\\WinStations";
  v30 = *(_DWORD *)L"ns";
  v271[8] = *(_OWORD *)L"inStations";
  v272 = v30;
  v273 = aRegistryMachin_13[74];
  v93.Buffer = (wchar_t *)v271;
  v270 = aDwmframeinterv[16];
  v92.Buffer = (wchar_t *)v269;
  v269[0] = *(_OWORD *)L"DWMFRAMEINTERVAL";
  v269[1] = *(_OWORD *)L"INTERVAL";
  if ( (int)ReadRegistryDwordKeyValue(&v93, &v92, &v75) >= 0 && v75 )
  {
    *(_DWORD *)(v1 + 305200) = v75;
  }
  DxgkSharedObjectTypes = CreateDxgkSharedObjectTypes();
  v13 = DxgkSharedObjectTypes;
  if ( DxgkSharedObjectTypes < 0 )
  {
    WdLogSingleEntry1(3LL, DxgkSharedObjectTypes);
    WdLogGlobalForLineNumber = 2239;
    return v13;
  }
  v32 = v58;
  if ( !v58 || ((v58 - 1) & v58) != 0 )
  {
    v32 = v76;
    v58 = v76;
  }
  v33 = v60;
  if ( !v60 || ((v60 - 1) & v60) != 0 )
  {
    v33 = v77;
    v60 = v77;
  }
  if ( !g_OSTestSigningEnabled )
  {
    if ( v56 < 0x1000 || v56 * v32 > 0x1000000 )
    {
      v56 = 0x1000000;
      v58 = 1;
    }
    if ( v57 < 0x1000 || v57 * v33 > 0x1000000 )
    {
      v57 = 0x1000000;
      v60 = 1;
    }
  }
  if ( v59 > 0xE10 )
  {
    v59 = 3600;
  }
  v34 = (-(__int64)(g_IsInternalReleaseOrDbg != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256;
  v35 = operator new(0x70uLL, 0x4B677844u, v34);
  if ( v35 )
  {
    v36 = DXGDIAGNOSTICS::DXGDIAGNOSTICS((__int64)v35, v56, v58, v34, v59);
  }
  else
  {
    v36 = 0LL;
  }
  *(_QWORD *)(v1 + 960) = v36;
  v37 = operator new(0x70uLL, 0x4B677844u, v34);
  if ( v37 )
  {
    v38 = DXGDIAGNOSTICS::DXGDIAGNOSTICS((__int64)v37, v57, v60, v34, v59);
  }
  else
  {
    v38 = 0LL;
  }
  *(_QWORD *)(v1 + 968) = v38;
  if ( !*(_QWORD *)(v1 + 960) )
  {
    WdLogSingleEntry1(6LL, v56);
    WdLogGlobalForLineNumber = 2293;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for internal diagnostics buffers (SmallInternalDiagnosticsSize = 0x%I64x).",
      v56,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  if ( !v38 )
  {
    WdLogSingleEntry1(6LL, v57);
    WdLogGlobalForLineNumber = 2299;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for external diagnostics buffers (SmallExternalDiagnosticsSize = 0x%I64x).",
      v57,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v39 = (DXGSESSIONMGR *)operator new(0x1C0uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v39 )
  {
    v40 = DXGSESSIONMGR::DXGSESSIONMGR(v39);
  }
  else
  {
    v40 = 0LL;
  }
  *(_QWORD *)(v1 + 976) = v40;
  if ( !v40 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2306;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for dxgkrnl session manager.",
      2306LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v41 = *(_DWORD *)(v1 + 1364);
  v42 = (unsigned int)(v41 + 31) >> 5;
  v43 = 4LL * ((unsigned int)v42 + ((unsigned int)(1055 - v41) >> 5));
  if ( !is_mul_ok((unsigned int)v42 + ((unsigned int)(1055 - v41) >> 5), 4uLL) )
  {
    v43 = -1LL;
  }
  v44 = (ULONG *)operator new[](v43, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)(v1 + 896) = v44;
  if ( !v44 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2315;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for dxgkrnl adapter ordinal bits.",
      2315LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(v1 + 864), v44, *(_DWORD *)(v1 + 1364));
  RtlInitializeBitMap((PRTL_BITMAP)(v1 + 880), (PULONG)(*(_QWORD *)(v1 + 896) + 4 * v42), 1024 - *(_DWORD *)(v1 + 1364));
  if ( (int)DXGPROCESS::CreateDxgProcess((struct DXGPROCESS **)(v1 + 1368), 0LL, 0LL, 0, 0LL) < 0 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2329;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for system process.",
      2329LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  if ( PsInitialSystemProcess != *(PEPROCESS *)(*(_QWORD *)(v1 + 1368) + 56LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2332;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsInitialSystemProcess == m_pSystemDxgProcess->GetEProcess()",
      2332LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v45 = (char *)operator new(0x280uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v46 = v45;
  if ( v45 )
  {
    *v45 = 1;
    *((_QWORD *)v45 + 2) = 0LL;
    *((_QWORD *)v45 + 3) = 0LL;
    *((_QWORD *)v45 + 4) = 0LL;
    *((_DWORD *)v45 + 10) = 0;
    *((_DWORD *)v45 + 11) = 69;
    *((_DWORD *)v45 + 12) = 1;
    *((_DWORD *)v45 + 158) = 0;
    memset(v45 + 56, 0, 0x240uLL);
    *v46 = 0;
  }
  else
  {
    v46 = 0LL;
  }
  *(_QWORD *)(v1 + 1464) = v46;
  if ( !v46 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2337;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, L"Failed to Qdc cache.", 2337LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  KeInitializeSpinLock(&qword_14016CB50);
  DXGVALIDATION::InitializeBootSettings((DXGVALIDATION *)(v1 + 1652));
  DXGGLOBAL::CsExitInitiatedWnfSubscription((DXGGLOBAL *)v1);
  KeInitializeTimer((PKTIMER)(v1 + 1904));
  KeInitializeDpc((PRKDPC)(v1 + 1968), (PKDEFERRED_ROUTINE)CsExitInitiatedReleaseComponentReferences, (PVOID)v1);
  LOBYTE(OutputBuffer) = 0;
  v47 = ZwPowerInformation(PlatformInformation, 0LL, 0, &OutputBuffer, 1u);
  if ( v47 >= 0 )
  {
    if ( (_BYTE)OutputBuffer )
    {
      DXGGLOBAL::SubscribeWNFForCSAccounting((PVOID *)v1);
    }
  }
  else
  {
    v48 = v47;
    WdLogSingleEntry1(2LL, v47);
    WdLogGlobalForLineNumber = 2374;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get the platformInformation. Status : 0x%I64x",
      v48,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *(_QWORD *)(v1 + 2056) = v1;
  *(_QWORD *)(v1 + 2048) = CsExitInitiatedReleaseComponentReferencesPassiveLevel;
  *(_QWORD *)(v1 + 2032) = 0LL;
  DXGGLOBAL::InitializeResourceManagerSid((DXGGLOBAL *)v1);
  *(_DWORD *)(v1 + 304868) &= ~1u;
  *(_DWORD *)(v1 + 304856) = 10;
  *(_DWORD *)(v1 + 304860) = 50;
  *(_DWORD *)(v1 + 304864) = 30;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 1752));
  DisplayDiagnostics::Initialize((PVOID *)(v1 + 305008));
  v49 = PoRegisterPowerSettingCallback(
          0LL,
          &GUID_ADVANCED_COLOR_QUALITY_BIAS,
          (PPOWER_SETTING_CALLBACK)DXGGLOBAL::AdvancedColorPowerSettingsCallback,
          (PVOID)v1,
          0LL);
  v7 = v49;
  if ( v49 < 0 )
  {
    WdLogSingleEntry1(2LL, v49);
    v50 = L"PoRegisterPowerSettingCallback for GUID_HDR_DISPLAY_QUALITY_BIAS failed with status:0x%I64x";
    WdLogGlobalForLineNumber = 2411;
LABEL_112:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v50, v7, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v7;
  }
  v51 = PoRegisterPowerSettingCallback(
          0LL,
          &GUID_ACDC_POWER_SOURCE,
          (PPOWER_SETTING_CALLBACK)DXGGLOBAL::AcDcPowerSourceCallback,
          (PVOID)v1,
          0LL);
  v7 = v51;
  if ( v51 < 0 )
  {
    WdLogSingleEntry1(2LL, v51);
    v50 = L"PoRegisterPowerSettingCallback for GUID_ACDC_POWER_SOURCE failed with status:0x%I64x";
    WdLogGlobalForLineNumber = 2421;
    goto LABEL_112;
  }
  if ( (unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    v52 = PoRegisterForEffectivePowerModeNotifications(
            2u,
            (PPO_EFFECTIVE_POWER_MODE_CALLBACK)DXGGLOBAL::EffectivePowerModeChangeCallback,
            0LL,
            (PO_EPM_HANDLE *)(v1 + 305224),
            0LL);
    v7 = v52;
    if ( v52 < 0 )
    {
      *(_QWORD *)(v1 + 305224) = 0LL;
      WdLogSingleEntry1(2LL, v52);
      v50 = L"PoRegisterForEffectivePowerModeNotifications failed with status:0x%x";
      WdLogGlobalForLineNumber = 2437;
      goto LABEL_112;
    }
  }
  if ( !(unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned int)v7;
  }
  result = RegisterDxgKernelProcessExtensions();
  LODWORD(v7) = result;
  if ( (int)result >= 0 )
  {
    return (unsigned int)v7;
  }
  return result;
}
