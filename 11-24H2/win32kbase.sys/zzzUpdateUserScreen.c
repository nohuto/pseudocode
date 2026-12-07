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
  char *v21; // rdi
  _QWORD *v22; // r14
  unsigned int v23; // eax
  unsigned int i; // ebx
  struct tagMONITOR *v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned __int16 v34; // si
  unsigned __int16 v35; // di
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rbx
  int (*v42)(void); // rax
  __int64 v43; // rcx
  void (*v44)(void); // rax
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 j; // rdx
  BOOL v50; // ebx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // r13
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rdx
  _DWORD **v60; // rcx
  __int64 v61; // rdx
  signed int v62; // edi
  signed int v63; // esi
  signed int v64; // r14d
  signed int v65; // r15d
  __int64 v66; // rdx
  _QWORD *v67; // rbx
  __int64 v68; // rcx
  int v69; // eax
  int v70; // eax
  int v71; // eax
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rax
  __int128 *PhysicalScreenRect; // rax
  __int64 v77; // rdx
  __int128 v78; // xmm0
  __int64 v79; // rax
  __int64 v80; // rcx
  BOOL v81; // ebx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rax
  __int64 v85; // rdx
  _KEVENT *v86; // rcx
  int **v87; // rcx
  int v88; // ebx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // rdx
  __int64 v102; // rcx
  int (*v103)(void); // rax
  __int64 v104; // r8
  __int64 v105; // r9
  void (*v106)(void); // rax
  __int64 v107; // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rcx
  int v112; // ebx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 k; // rdi
  struct HOBJ__ *RectRgnIndirect; // rsi
  __int64 v117; // rcx
  HRGN v118; // rbx
  __int64 v119; // rdx
  __int64 v120; // rax
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rbx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 m; // r8
  __int64 n; // r9
  __int64 v128; // rax
  char DeviceCaps; // bl
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rax
  char v135; // bl
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rcx
  __int64 v139; // rdx
  __int64 v140; // rbx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rcx
  __int64 v144; // rcx
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // r8
  __int64 v155; // r9
  int (*v156)(void); // rax
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // r8
  __int64 v160; // r9
  __int64 (*v161)(void); // rax
  __int128 v163; // [rsp+48h] [rbp-38h]
  __int128 v164; // [rsp+58h] [rbp-28h] BYREF
  __int128 v165; // [rsp+68h] [rbp-18h] BYREF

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
    v21 = (char *)v6;
    v22 = (_QWORD *)(v6 + 56);
    v6 = *(_QWORD *)(v6 + 56);
    v23 = HdevFromMonitor((__int64)v21, v19);
    if ( v23 == -1 )
    {
      DestroyMonitor(v21);
    }
    else
    {
      SetMonitorData((struct tagMONITOR *)v21, v23);
      v9 = v22;
    }
  }
  for ( i = 0; i < *(_DWORD *)(v3 + 20); ++i )
  {
    if ( !MonitorFromHdev(*(void **)(56LL * i + v3 + 40), v19) )
    {
      v25 = SetMonitorData(0LL, i);
      if ( v25 )
      {
        v26 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 44480);
        if ( *(_QWORD *)(v26 + 112) )
        {
          tagMONITOR::SharedMixedObjectPointerFieldpMonitorNext<tagMONITOR>::operator=(v9, (__int64)v25);
        }
        else
        {
          v28 = W32GetUserSessionState(v27, v26);
          tagKERNELDISPLAYINFO::SharedMixedObjectPointerFieldpMonitorFirst<tagMONITOR>::operator=(
            (_QWORD *)(*(_QWORD *)(v28 + 44480) + 112LL),
            (__int64)v25);
        }
        v9 = (_QWORD *)((char *)v25 + 56);
      }
      else
      {
        v10 = -1073741801;
      }
    }
  }
  v30 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 44480);
  if ( !*(_QWORD *)(v30 + 112) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 531);
  }
  v31 = *(_QWORD *)(W32GetUserSessionState(v30, v29) + 44480);
  if ( !*(_QWORD *)(v31 + 104) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 532);
  }
  v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v32, v31) + 44480) + 112LL) + 40LL);
  v34 = *(_WORD *)(v33 + 60);
  v35 = v34;
  v38 = *(_QWORD *)(W32GetUserSessionState(v33, v36) + 44480);
  v41 = *(_QWORD *)(v38 + 112);
  while ( v41 )
  {
    if ( v34 )
    {
      if ( v34 != *(_WORD *)(*(_QWORD *)(v41 + 40) + 60LL) )
      {
        v34 = 0;
        v42 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v38, v37, v39, v40) + 48) + 7512LL);
        if ( v42 )
        {
          if ( v42() >= 0 )
          {
            v44 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v43, v37, v39, v40) + 48) + 7520LL);
            if ( v44 )
            {
              v44();
            }
          }
        }
      }
    }
    v45 = *(_QWORD *)(v41 + 40);
    v41 = *(_QWORD *)(v41 + 56);
    v38 = *(unsigned __int16 *)(v45 + 60);
    if ( v35 >= (unsigned __int16)v38 )
    {
      v35 = *(_WORD *)(v45 + 60);
    }
  }
  *(_DWORD *)(W32GetUserSessionState(v38, v37) + 58752) = v34;
  v48 = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 44480);
  for ( j = *(_QWORD *)(v48 + 112); j; j = *(_QWORD *)(j + 56) )
  {
    *(_WORD *)(*(_QWORD *)(j + 40) + 62LL) = v35;
  }
  v50 = (*(_DWORD *)(v3 + 16) & 1) == 0;
  v51 = *(_QWORD *)(W32GetUserSessionState(v48, 0LL) + 21056);
  *(_DWORD *)(v51 + 2220) = v50;
  v53 = W32GetUserSessionState(v51, v52);
  v54 = GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(v53 + 44480) + 64LL), 0x26u) & 0x100;
  v163 = 0LL;
  v57 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 44480);
  v58 = *(_DWORD *)(v57 + 140) & 0xFFFFFFFD;
  v59 = (unsigned int)v58 | ((_DWORD)v54 != 0 ? 2 : 0);
  *(_DWORD *)(v57 + 140) = v59;
  v60 = *(_DWORD ***)(W32GetUserSessionState(v58, v59) + 44480);
  **v60 = 0;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v67 = *(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v60, v61) + 44480) + 112LL);
  if ( v67 )
  {
    do
    {
      v68 = v67[5];
      if ( (*(_DWORD *)(v68 + 24) & 1) != 0 )
      {
        v69 = *(_DWORD *)(v68 + 28);
        if ( v65 < v69 )
        {
          v69 = v65;
        }
        v65 = v69;
        v70 = *(_DWORD *)(v68 + 32);
        if ( v64 < v70 )
        {
          v70 = v64;
        }
        v64 = v70;
        v71 = *(_DWORD *)(v68 + 36);
        if ( v63 > v71 )
        {
          v71 = v63;
        }
        v63 = v71;
        v72 = *(_DWORD *)(v68 + 40);
        if ( v62 > v72 )
        {
          v72 = v62;
        }
        v62 = v72;
        v68 = *(_QWORD *)(W32GetUserSessionState(v68, v66) + 44480);
        ++**(_DWORD **)v68;
      }
      v73 = *(_QWORD *)(W32GetUserSessionState(v68, v66) + 21056);
      if ( *(_DWORD *)(v73 + 2220) )
      {
        v74 = v67[5];
        if ( (_DWORD)v54 )
        {
          *(_DWORD *)(v74 + 24) |= 2u;
        }
        else
        {
          *(_DWORD *)(v74 + 24) &= ~2u;
        }
      }
      else if ( (*(_DWORD *)(v67[10] + 2156LL) & 0x100) != 0 )
      {
        *(_DWORD *)(v67[5] + 24LL) |= 2u;
        v75 = W32GetUserSessionState(v73, v66);
        *(_DWORD *)(*(_QWORD *)(v75 + 44480) + 140LL) |= 2u;
      }
      v67 = (_QWORD *)v67[7];
    }
    while ( v67 );
    *((_QWORD *)&v163 + 1) = __PAIR64__(v62, v63);
    *(_QWORD *)&v163 = __PAIR64__(v64, v65);
  }
  PhysicalScreenRect = GetPhysicalScreenRect(&v164, v66);
  v78 = *PhysicalScreenRect;
  v79 = *(_QWORD *)PhysicalScreenRect;
  v164 = v78;
  v80 = v163 - v79;
  if ( (_QWORD)v163 == v79 )
  {
    v80 = *((_QWORD *)&v163 + 1) - *((_QWORD *)&v164 + 1);
  }
  v81 = v80 == 0;
  v82 = *(_QWORD *)(W32GetUserSessionState(v80, v77) + 44480);
  *(_DWORD *)(*(_QWORD *)v82 + 24LL) = v65;
  *(_DWORD *)(*(_QWORD *)v82 + 28LL) = v64;
  *(_DWORD *)(*(_QWORD *)v82 + 32LL) = v63;
  *(_DWORD *)(*(_QWORD *)v82 + 36LL) = v62;
  v84 = W32GetUserSessionState(v82, v83);
  if ( *(_DWORD *)(v84 + 56340) )
  {
    v86 = *(_KEVENT **)(v84 + 56392);
    if ( v86 )
    {
      if ( !v81 )
      {
        KeSetEvent(v86, 1, 0);
      }
    }
  }
  v87 = *(int ***)(W32GetUserSessionState(v86, v85) + 44480);
  v88 = **v87;
  v90 = *(_QWORD *)(W32GetUserSessionState(v87, v89) + 21056);
  *(_DWORD *)(v90 + 2216) = v88;
  v92 = W32GetUserSessionState(v90, v91);
  CInputConfig::zzzOnDisplayStateChange(*(CInputConfig **)(v92 + 19824), v93);
  v96 = W32GetUserSessionState(v95, v94);
  memset((void *)(v96 + 15752), 0, 0x600uLL);
  v102 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v98, v97, v99, v100) + 48);
  v103 = *(int (**)(void))(v102 + 3672);
  if ( v103 )
  {
    if ( v103() >= 0 )
    {
      v102 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v102, v101, v104, v105) + 48);
      v106 = *(void (**)(void))(v102 + 3680);
      if ( v106 )
      {
        v106();
      }
    }
  }
  v165 = 0LL;
  v107 = W32GetUserSessionState(v102, v101);
  SetOrCreateRectRgnIndirectPublic((__int64 *)(*(_QWORD *)(v107 + 44480) + 128LL), (struct REGION_CORE *)&v165);
  v111 = *(_QWORD *)(W32GetUserSessionState(v109, v108) + 44480);
  if ( *(_QWORD *)(v111 + 128) )
  {
    v112 = 0;
    v114 = *(_QWORD *)(W32GetUserSessionState(v111, v110) + 44480);
    for ( k = *(_QWORD *)(v114 + 112); k; k = *(_QWORD *)(k + 56) )
    {
      v114 = *(_QWORD *)(k + 40);
      if ( (*(_DWORD *)(v114 + 24) & 1) != 0 )
      {
        RectRgnIndirect = (struct HOBJ__ *)GreCreateRectRgnIndirect((struct REGION_CORE *)(v114 + 28));
        if ( RectRgnIndirect )
        {
          v117 = *(_QWORD *)(W32GetUserSessionState(v114, v113) + 44480);
          v118 = *(HRGN *)(v117 + 128);
          v120 = W32GetUserSessionState(v117, v119);
          v112 = GreCombineRgn(*(HRGN *)(*(_QWORD *)(v120 + 44480) + 128LL), v118, (HRGN)RectRgnIndirect, 2);
          GreDeleteObject(RectRgnIndirect);
        }
      }
    }
    v110 = *(_QWORD *)(W32GetUserSessionState(v114, v113) + 44480);
    v111 = *(_DWORD *)(v110 + 140) & 0xFFFFFFFE | (v112 == 2);
    *(_DWORD *)(v110 + 140) = v111;
  }
  v122 = *(_QWORD *)(W32GetUserSessionState(v111, v110) + 44480);
  if ( (*(_DWORD *)(v122 + 140) & 1) != 0 )
  {
    v123 = 0LL;
  }
  else
  {
    v122 = *(_QWORD *)(W32GetUserSessionState(v122, v121) + 44480);
    v123 = *(_QWORD *)(v122 + 128);
  }
  for ( m = *(_QWORD *)(W32GetUserSessionState(v122, v121) + 51032); m; m = *(_QWORD *)(m + 8) )
  {
    for ( n = *(_QWORD *)(m + 16); n; n = *(_QWORD *)(n + 32) )
    {
      v125 = *(_QWORD *)(*(_QWORD *)(n + 8) + 24LL);
      *(_QWORD *)(*(_QWORD *)(v125 + 40) + 168LL) = v123;
    }
  }
  v128 = W32GetUserSessionState(v125, v124);
  DeviceCaps = GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(v128 + 44480) + 64LL), 0xEu);
  v132 = *(_QWORD *)(W32GetUserSessionState(v131, v130) + 21056);
  *(_BYTE *)(v132 + 7002) = DeviceCaps;
  v134 = W32GetUserSessionState(v132, v133);
  v135 = GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(v134 + 44480) + 64LL), 0xCu);
  v138 = *(_QWORD *)(W32GetUserSessionState(v137, v136) + 21056);
  *(_BYTE *)(v138 + 7003) = v135;
  v140 = *(_QWORD *)(W32GetUserSessionState(v138, v139) + 21056);
  v143 = *(_QWORD *)(W32GetUserSessionState(v142, v141) + 21056);
  LOWORD(v140) = *(unsigned __int8 *)(v140 + 7002) * *(unsigned __int8 *)(v143 + 7003);
  v144 = *(_QWORD *)(W32GetUserSessionState(v143, *(unsigned __int8 *)(v143 + 7003)) + 21056);
  *(_WORD *)(v144 + 6996) = v140;
  v146 = *(_QWORD *)(W32GetUserSessionState(v144, v145) + 21056);
  LOWORD(v140) = *(_WORD *)(v146 + 6996);
  v148 = *(_QWORD *)(W32GetUserSessionState(v146, v147) + 44480);
  *(_WORD *)(v148 + 136) = v140;
  v151 = *(_QWORD *)(W32GetUserSessionState(v148, v149) + 21056);
  if ( (_DWORD)v54 )
  {
    *(_DWORD *)(v151 + 7004) |= 1u;
  }
  else
  {
    *(_DWORD *)(v151 + 7004) &= ~1u;
  }
  EnforceColorDependentSettings(v151, v150);
  v156 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v153, v152, v154, v155) + 48) + 7624LL);
  if ( v156 && v156() >= 0 )
  {
    v161 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v158, v157, v159, v160) + 48) + 7632LL);
    if ( v161 )
    {
      LODWORD(v161) = v161();
    }
    if ( !(_DWORD)v161 )
    {
      return (unsigned int)-1073741801;
    }
  }
  return v10;
}
