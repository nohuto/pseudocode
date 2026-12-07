/*
 * XREFs of ?zzzUpdateUserScreen@@YAJXZ
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     InitUserScreen
 *     xxxResetDisplayDevice
 * Callees:
 *     ??4?$SharedMixedObjectPointerFieldpMonitorFirst@UtagMONITOR@@@tagKERNELDISPLAYINFO@@QEAAPEAUtagMONITOR@@PEAU2@@Z
 *     ??4?$SharedMixedObjectPointerFieldpMonitorNext@UtagMONITOR@@@tagMONITOR@@QEAAPEAU1@PEAU1@@Z
 *     ?MonitorFromHdev@@YAPEAUtagMONITOR@@PEAX@Z
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     ?zzzOnDisplayStateChange@CInputConfig@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DestroyMonitor
 *     EnforceColorDependentSettings
 *     GetPhysicalScreenRect
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreDeleteObject
 *     GreGetDeviceCaps
 *     HdevFromMonitor
 *     InitLoadResources
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrCreateRectRgnIndirectPublic
 *     W32GetCurrentThreadDpiAwarenessContext
 *     W32SetCurrentThreadDpiAwarenessContext
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall zzzUpdateUserScreen(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _QWORD *v9; // rsi
  unsigned int v10; // r12d
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // di
  char v13; // r14
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // edi
  unsigned int v18; // r14d
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagMONITOR *v21; // rdi
  _QWORD *v22; // r14
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned int i; // ebx
  struct tagMONITOR *v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned __int16 v36; // si
  unsigned __int16 v37; // di
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rbx
  int (*v44)(void); // rax
  __int64 v45; // rcx
  void (*v46)(void); // rax
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 j; // rdx
  BOOL v52; // ebx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // r13
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // rdx
  _DWORD **v62; // rcx
  __int64 v63; // rdx
  signed int v64; // edi
  signed int v65; // esi
  signed int v66; // r14d
  signed int v67; // r15d
  __int64 v68; // rdx
  _QWORD *v69; // rbx
  __int64 v70; // rcx
  int v71; // eax
  int v72; // eax
  int v73; // eax
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rax
  __int128 *PhysicalScreenRect; // rax
  __int64 v79; // rdx
  __int128 v80; // xmm0
  __int64 v81; // rax
  __int64 v82; // rcx
  BOOL v83; // ebx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rax
  __int64 v87; // rdx
  _KEVENT *v88; // rcx
  int **v89; // rcx
  int v90; // ebx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rdx
  __int64 v104; // rcx
  int (*v105)(void); // rax
  __int64 v106; // r8
  __int64 v107; // r9
  void (*v108)(void); // rax
  __int64 v109; // rax
  __int64 v110; // r8
  __int64 v111; // r9
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rcx
  int v116; // ebx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  __int64 v120; // r9
  __int64 k; // rdi
  struct HOBJ__ *RectRgnIndirect; // rsi
  __int64 v123; // rcx
  HRGN v124; // rbx
  __int64 v125; // rdx
  __int64 v126; // rax
  __int64 v127; // rdx
  __int64 v128; // r8
  __int64 v129; // r9
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rbx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 m; // r8
  __int64 n; // r9
  __int64 v137; // rax
  char DeviceCaps; // bl
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // rax
  char v144; // bl
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // rbx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rcx
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // rdx
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // r8
  __int64 v164; // r9
  int (*v165)(void); // rax
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // r8
  __int64 v169; // r9
  __int64 (*v170)(void); // rax
  __int128 v172; // [rsp+48h] [rbp-38h]
  __int128 v173; // [rsp+58h] [rbp-28h] BYREF
  __int128 v174; // [rsp+68h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480);
  v3 = *(_QWORD *)(v2 + 16);
  v5 = *(_QWORD *)(W32GetUserSessionState(v2, v4) + 44480);
  v6 = *(_QWORD *)(v5 + 112);
  v9 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v7) + 44480) + 112LL);
  v10 = 0;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0xAu,
      &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v11, v8) + 58696) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 457);
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v16, v15) + 58704) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 458);
  }
  v17 = 0;
  v18 = 0;
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    v18 = W32SetCurrentThreadDpiAwarenessContext(18LL);
    v17 = 1;
  }
  InitLoadResources(1LL);
  if ( v17 )
  {
    W32SetCurrentThreadDpiAwarenessContext(v18);
  }
  while ( v6 )
  {
    v21 = (struct tagMONITOR *)v6;
    v22 = (_QWORD *)(v6 + 56);
    v6 = *(_QWORD *)(v6 + 56);
    v23 = HdevFromMonitor((__int64)v21, v19);
    if ( v23 == -1 )
    {
      DestroyMonitor((__int64)v21, v24, v25);
    }
    else
    {
      SetMonitorData(v21, v23);
      v9 = v22;
    }
  }
  for ( i = 0; i < *(_DWORD *)(v3 + 20); ++i )
  {
    if ( !MonitorFromHdev(*(void **)(56LL * i + v3 + 40), v19) )
    {
      v27 = SetMonitorData(0LL, i);
      if ( v27 )
      {
        v28 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 44480);
        if ( *(_QWORD *)(v28 + 112) )
        {
          tagMONITOR::SharedMixedObjectPointerFieldpMonitorNext<tagMONITOR>::operator=(v9, (__int64)v27);
        }
        else
        {
          v30 = W32GetUserSessionState(v29, v28);
          tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorFirst<tagMONITOR>::operator=(
            (_QWORD *)(*(_QWORD *)(v30 + 44480) + 112LL),
            (__int64)v27);
        }
        v9 = (_QWORD *)((char *)v27 + 56);
      }
      else
      {
        v10 = -1073741801;
      }
    }
  }
  v32 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 44480);
  if ( !*(_QWORD *)(v32 + 112) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 531);
  }
  v33 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 44480);
  if ( !*(_QWORD *)(v33 + 104) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 532);
  }
  v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v34, v33) + 44480) + 112LL) + 40LL);
  v36 = *(_WORD *)(v35 + 60);
  v37 = v36;
  v40 = *(_QWORD *)(W32GetUserSessionState(v35, v38) + 44480);
  v43 = *(_QWORD *)(v40 + 112);
  while ( v43 )
  {
    if ( v36 )
    {
      if ( v36 != *(_WORD *)(*(_QWORD *)(v43 + 40) + 60LL) )
      {
        v36 = 0;
        v44 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v40, v39, v41, v42) + 48) + 7512LL);
        if ( v44 )
        {
          if ( v44() >= 0 )
          {
            v46 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v39, v41, v42) + 48) + 7520LL);
            if ( v46 )
            {
              v46();
            }
          }
        }
      }
    }
    v47 = *(_QWORD *)(v43 + 40);
    v43 = *(_QWORD *)(v43 + 56);
    v40 = *(unsigned __int16 *)(v47 + 60);
    if ( v37 >= (unsigned __int16)v40 )
    {
      v37 = *(_WORD *)(v47 + 60);
    }
  }
  *(_DWORD *)(W32GetUserSessionState(v40, v39) + 58752) = v36;
  v50 = *(_QWORD *)(W32GetUserSessionState(v49, v48) + 44480);
  for ( j = *(_QWORD *)(v50 + 112); j; j = *(_QWORD *)(j + 56) )
  {
    *(_WORD *)(*(_QWORD *)(j + 40) + 62LL) = v37;
  }
  v52 = (*(_DWORD *)(v3 + 16) & 1) == 0;
  v53 = *(_QWORD *)(W32GetUserSessionState(v50, 0LL) + 21056);
  *(_DWORD *)(v53 + 2220) = v52;
  v55 = W32GetUserSessionState(v53, v54);
  v56 = GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(v55 + 44480) + 64LL), 0x26u) & 0x100;
  v172 = 0LL;
  v59 = *(_QWORD *)(W32GetUserSessionState(v58, v57) + 44480);
  v60 = *(_DWORD *)(v59 + 140) & 0xFFFFFFFD;
  v61 = (unsigned int)v60 | ((_DWORD)v56 != 0 ? 2 : 0);
  *(_DWORD *)(v59 + 140) = v61;
  v62 = *(_DWORD ***)(W32GetUserSessionState(v60, v61) + 44480);
  **v62 = 0;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v69 = *(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v62, v63) + 44480) + 112LL);
  if ( v69 )
  {
    do
    {
      v70 = v69[5];
      if ( (*(_DWORD *)(v70 + 24) & 1) != 0 )
      {
        v71 = *(_DWORD *)(v70 + 28);
        if ( v67 < v71 )
        {
          v71 = v67;
        }
        v67 = v71;
        v72 = *(_DWORD *)(v70 + 32);
        if ( v66 < v72 )
        {
          v72 = v66;
        }
        v66 = v72;
        v73 = *(_DWORD *)(v70 + 36);
        if ( v65 > v73 )
        {
          v73 = v65;
        }
        v65 = v73;
        v74 = *(_DWORD *)(v70 + 40);
        if ( v64 > v74 )
        {
          v74 = v64;
        }
        v64 = v74;
        v70 = *(_QWORD *)(W32GetUserSessionState(v70, v68) + 44480);
        ++**(_DWORD **)v70;
      }
      v75 = *(_QWORD *)(W32GetUserSessionState(v70, v68) + 21056);
      if ( *(_DWORD *)(v75 + 2220) )
      {
        v76 = v69[5];
        if ( (_DWORD)v56 )
        {
          *(_DWORD *)(v76 + 24) |= 2u;
        }
        else
        {
          *(_DWORD *)(v76 + 24) &= ~2u;
        }
      }
      else if ( (*(_DWORD *)(v69[10] + 2156LL) & 0x100) != 0 )
      {
        *(_DWORD *)(v69[5] + 24LL) |= 2u;
        v77 = W32GetUserSessionState(v75, v68);
        *(_DWORD *)(*(_QWORD *)(v77 + 44480) + 140LL) |= 2u;
      }
      v69 = (_QWORD *)v69[7];
    }
    while ( v69 );
    *((_QWORD *)&v172 + 1) = __PAIR64__(v64, v65);
    *(_QWORD *)&v172 = __PAIR64__(v66, v67);
  }
  PhysicalScreenRect = GetPhysicalScreenRect(&v173, v68);
  v80 = *PhysicalScreenRect;
  v81 = *(_QWORD *)PhysicalScreenRect;
  v173 = v80;
  v82 = v172 - v81;
  if ( (_QWORD)v172 == v81 )
  {
    v82 = *((_QWORD *)&v172 + 1) - *((_QWORD *)&v173 + 1);
  }
  v83 = v82 == 0;
  v84 = *(_QWORD *)(W32GetUserSessionState(v82, v79) + 44480);
  *(_DWORD *)(*(_QWORD *)v84 + 24LL) = v67;
  *(_DWORD *)(*(_QWORD *)v84 + 28LL) = v66;
  *(_DWORD *)(*(_QWORD *)v84 + 32LL) = v65;
  *(_DWORD *)(*(_QWORD *)v84 + 36LL) = v64;
  v86 = W32GetUserSessionState(v84, v85);
  if ( *(_DWORD *)(v86 + 56340) )
  {
    v88 = *(_KEVENT **)(v86 + 56392);
    if ( v88 )
    {
      if ( !v83 )
      {
        KeSetEvent(v88, 1, 0);
      }
    }
  }
  v89 = *(int ***)(W32GetUserSessionState(v88, v87) + 44480);
  v90 = **v89;
  v92 = *(_QWORD *)(W32GetUserSessionState(v89, v91) + 21056);
  *(_DWORD *)(v92 + 2216) = v90;
  v94 = W32GetUserSessionState(v92, v93);
  CInputConfig::zzzOnDisplayStateChange(*(CInputConfig **)(v94 + 19824), v95);
  v98 = W32GetUserSessionState(v97, v96);
  memset((void *)(v98 + 15752), 0, 0x600uLL);
  v104 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v100, v99, v101, v102) + 48);
  v105 = *(int (**)(void))(v104 + 3672);
  if ( v105 )
  {
    if ( v105() >= 0 )
    {
      v104 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v104, v103, v106, v107) + 48);
      v108 = *(void (**)(void))(v104 + 3680);
      if ( v108 )
      {
        v108();
      }
    }
  }
  v174 = 0LL;
  v109 = W32GetUserSessionState(v104, v103);
  SetOrCreateRectRgnIndirectPublic(
    (__int64 *)(*(_QWORD *)(v109 + 44480) + 128LL),
    (struct REGION_CORE *)&v174,
    v110,
    v111);
  v115 = *(_QWORD *)(W32GetUserSessionState(v113, v112) + 44480);
  if ( *(_QWORD *)(v115 + 128) )
  {
    v116 = 0;
    v118 = *(_QWORD *)(W32GetUserSessionState(v115, v114) + 44480);
    for ( k = *(_QWORD *)(v118 + 112); k; k = *(_QWORD *)(k + 56) )
    {
      v118 = *(_QWORD *)(k + 40);
      if ( (*(_DWORD *)(v118 + 24) & 1) != 0 )
      {
        RectRgnIndirect = (struct HOBJ__ *)GreCreateRectRgnIndirect((struct REGION_CORE *)(v118 + 28), v117, v119, v120);
        if ( RectRgnIndirect )
        {
          v123 = *(_QWORD *)(W32GetUserSessionState(v118, v117) + 44480);
          v124 = *(HRGN *)(v123 + 128);
          v126 = W32GetUserSessionState(v123, v125);
          v116 = GreCombineRgn(*(HRGN *)(*(_QWORD *)(v126 + 44480) + 128LL), v124, (HRGN)RectRgnIndirect, 2LL);
          GreDeleteObject(RectRgnIndirect, v127, v128, v129);
        }
      }
    }
    v114 = *(_QWORD *)(W32GetUserSessionState(v118, v117) + 44480);
    v115 = *(_DWORD *)(v114 + 140) & 0xFFFFFFFE | (v116 == 2);
    *(_DWORD *)(v114 + 140) = v115;
  }
  v131 = *(_QWORD *)(W32GetUserSessionState(v115, v114) + 44480);
  if ( (*(_DWORD *)(v131 + 140) & 1) != 0 )
  {
    v132 = 0LL;
  }
  else
  {
    v131 = *(_QWORD *)(W32GetUserSessionState(v131, v130) + 44480);
    v132 = *(_QWORD *)(v131 + 128);
  }
  for ( m = *(_QWORD *)(W32GetUserSessionState(v131, v130) + 51032); m; m = *(_QWORD *)(m + 8) )
  {
    for ( n = *(_QWORD *)(m + 16); n; n = *(_QWORD *)(n + 32) )
    {
      v134 = *(_QWORD *)(*(_QWORD *)(n + 8) + 24LL);
      *(_QWORD *)(*(_QWORD *)(v134 + 40) + 168LL) = v132;
    }
  }
  v137 = W32GetUserSessionState(v134, v133);
  DeviceCaps = GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(v137 + 44480) + 64LL), 0xEu);
  v141 = *(_QWORD *)(W32GetUserSessionState(v140, v139) + 21056);
  *(_BYTE *)(v141 + 7002) = DeviceCaps;
  v143 = W32GetUserSessionState(v141, v142);
  v144 = GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(v143 + 44480) + 64LL), 0xCu);
  v147 = *(_QWORD *)(W32GetUserSessionState(v146, v145) + 21056);
  *(_BYTE *)(v147 + 7003) = v144;
  v149 = *(_QWORD *)(W32GetUserSessionState(v147, v148) + 21056);
  v152 = *(_QWORD *)(W32GetUserSessionState(v151, v150) + 21056);
  LOWORD(v149) = *(unsigned __int8 *)(v149 + 7002) * *(unsigned __int8 *)(v152 + 7003);
  v153 = *(_QWORD *)(W32GetUserSessionState(v152, *(unsigned __int8 *)(v152 + 7003)) + 21056);
  *(_WORD *)(v153 + 6996) = v149;
  v155 = *(_QWORD *)(W32GetUserSessionState(v153, v154) + 21056);
  LOWORD(v149) = *(_WORD *)(v155 + 6996);
  v157 = *(_QWORD *)(W32GetUserSessionState(v155, v156) + 44480);
  *(_WORD *)(v157 + 136) = v149;
  v160 = *(_QWORD *)(W32GetUserSessionState(v157, v158) + 21056);
  if ( (_DWORD)v56 )
  {
    *(_DWORD *)(v160 + 7004) |= 1u;
  }
  else
  {
    *(_DWORD *)(v160 + 7004) &= ~1u;
  }
  EnforceColorDependentSettings(v160, v159);
  v165 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v162, v161, v163, v164) + 48) + 7624LL);
  if ( v165 && v165() >= 0 )
  {
    v170 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v167, v166, v168, v169) + 48) + 7632LL);
    if ( v170 )
    {
      LODWORD(v170) = v170();
    }
    if ( !(_DWORD)v170 )
    {
      return (unsigned int)-1073741801;
    }
  }
  return v10;
}
