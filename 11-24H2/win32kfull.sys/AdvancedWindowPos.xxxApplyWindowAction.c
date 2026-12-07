/*
 * XREFs of ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callers:
 *     ?ShellMigrateWindowAsync@ShellWindowPos@@YA_NPEAUtagWND@@PEAUtagMONITOR@@K@Z
 *     ?ShellSetWindowPosAsync@ShellWindowPos@@YA_NPEAUtagWND@@PEAUHWND__@@PEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K_N@Z
 *     ?xxxApply@CWindowAction@AdvancedWindowPos@@QEAA_NPEAUtagWND@@W4ApplyReason@2@@Z
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxExpandOwnerTreeAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxProcessAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?AbortApplyWindowAction@DesktopRecalc@@YAXPEAUtagWND@@@Z
 *     ?BeginApplyWindowAction@DesktopRecalc@@YA_NPEAUtagWND@@@Z
 *     ?ClampExplicitZorderToForeground@AdvancedWindowPos@@YAPEAUtagWND@@PEAU2@0@Z
 *     ?CompleteDroppedAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?CompleteDroppedSystemOperation@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUSystemOperationData@1@@Z
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?LogApplyWindowActionEnd@AdvancedWindowPos@@YAXPEAUtagWND@@W4ApplyWindowActionResult@1@@Z
 *     ?LogApplyWindowActionStart@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?MarkWindowAsNotArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?OnRecalcActionApplied@CDwmWindowNotifyBatch@@QEAAXI_N@Z
 *     ?PhysicalToLogicalDPIRect@CMonitorTopology@@QEBA?AUtagRECT@@PEAU2@KPEBUMonitorData@1@@Z
 *     ?PostAsyncWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?ShouldCallShellForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?TransformWindowActionToPhysical@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?UpdateActionForFullScreenWindow@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?UpdateCheckpointForAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUCHECKPOINT@@AEBUtagRECT@@W4ActionModifier@1@@Z
 *     ?xxxAdjustRectsForMonitor@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@PEAUCHECKPOINT@@PEAUtagRECT@@3PEAPEBUMonitorData@CMonitorTopology@@@Z
 *     ?xxxExpandOwnerTreeAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxInterceptApplyWindowAction@WindowActions@@YAXPEAUtagWND@@PEAUWindowAction@AdvancedWindowPos@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxSetForegroundForWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetWindowDpiLastNotify
 *     LogicalToPhysicalInPlaceRect
 *     PWInsertAfter
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxInitSendValidateMinMaxInfoEx
 */

char __fastcall AdvancedWindowPos::xxxApplyWindowAction(__int64 a1, __int64 a2, unsigned int a3)
{
  const struct AdvancedWindowPos::WindowAction *v6; // r8
  char v7; // r15
  int v8; // eax
  __int64 v10; // rdx
  struct AdvancedWindowPos::WindowAction *v11; // r8
  __int64 v12; // rcx
  char v13; // di
  char v14; // si
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  int v17; // ecx
  int v18; // eax
  unsigned int v19; // ecx
  struct tagWND *v20; // rdx
  struct AdvancedWindowPos::WindowAction *v21; // r8
  char v22; // bl
  char v23; // di
  __int64 v24; // rax
  struct AdvancedWindowPos::WindowAction *v25; // r8
  struct tagWND *v26; // rdx
  int v27; // edx
  struct AdvancedWindowPos::SystemOperationData *v28; // r8
  struct AdvancedWindowPos::WindowAction *v29; // r8
  int v30; // ebx
  int v31; // r14d
  int v32; // esi
  char v33; // di
  char v34; // bl
  __int64 v35; // rax
  __int64 v36; // rdx
  char v37; // al
  char v38; // di
  char v39; // bl
  __int64 v40; // rax
  char v41; // bl
  struct tagWND *v42; // rdi
  char v43; // si
  int v44; // ebx
  char v45; // r14
  char v46; // si
  __int64 v47; // rbx
  __int64 v48; // rax
  struct tagWND *v49; // r8
  int v50; // edx
  bool v51; // al
  struct tagWND *v52; // rax
  __int64 v53; // rcx
  char v54; // si
  char v55; // di
  __int64 v56; // rbx
  __int64 v57; // rax
  int v58; // edi
  int v59; // r14d
  char v60; // di
  char v61; // bl
  __int64 v62; // rax
  char v63; // di
  char v64; // bl
  __int64 v65; // rax
  char v66; // di
  char v67; // bl
  __int64 v68; // rax
  char v69; // di
  char v70; // bl
  __int64 v71; // rax
  char v72; // di
  char v73; // bl
  __int64 v74; // rax
  int v75; // esi
  int v76; // edi
  int v77; // ebx
  unsigned int WindowState; // eax
  struct CHECKPOINT *IfValid; // rax
  struct tagRECT v80; // xmm0
  __int64 v81; // rax
  unsigned __int64 v82; // xmm6_8
  char v83; // bl
  char v84; // di
  __int64 v85; // rax
  char v86; // di
  char v87; // bl
  __int64 v88; // rax
  char v89; // r14
  char v90; // si
  __int64 v91; // rax
  bool v92; // r14
  int v93; // eax
  LONG v94; // r8d
  LONG v95; // edx
  LONG v96; // r9d
  char v97; // dl
  char v98; // al
  __int64 v99; // rax
  LONG bottom; // esi
  LONG right; // ebx
  LONG top; // r14d
  LONG left; // edi
  __int64 v104; // rdx
  __int64 v105; // r8
  const char *StateString; // rax
  int v107; // r10d
  void *v108; // r9
  int v109; // r11d
  char v110; // r14
  char v111; // si
  __int64 v112; // rax
  int v113; // edi
  const struct AdvancedWindowPos::WindowAction *v114; // rsi
  CMonitorTopology *v115; // rcx
  struct tagRECT *v116; // rbx
  unsigned __int8 v117; // r14
  __int64 v118; // rcx
  char v119; // di
  char v120; // si
  __int64 v121; // rbx
  __int64 v122; // rax
  int v123; // edx
  int v124; // r8d
  char v125; // di
  char v126; // bl
  __int64 v127; // rax
  int v128; // edi
  char v129; // di
  char v130; // bl
  __int64 v131; // rax
  int v132; // edx
  const struct CMonitorTopology::MonitorData *v133; // rdi
  LONG v134; // eax
  CMonitorTopology *v135; // rcx
  unsigned int v136; // esi
  char v137; // bl
  int v138; // edi
  char v139; // di
  char v140; // bl
  __int64 v141; // rax
  char v142; // bl
  char v143; // di
  __int64 v144; // rax
  int v145; // eax
  unsigned __int8 v146; // cl
  char v147; // di
  char v148; // bl
  __int64 v149; // rax
  struct tagRECT *v150; // rax
  int v151; // esi
  struct tagRECT *v152; // rax
  char updated; // bl
  struct AdvancedWindowPos::WindowAction *v154; // r8
  char v155; // r9
  unsigned __int64 v156; // xmm0_8
  unsigned __int64 v157; // r8
  bool v158; // al
  unsigned __int64 v159; // r8
  __int64 v160; // rcx
  int v161; // esi
  int v162; // r14d
  unsigned __int16 WindowDpiLastNotify; // ax
  unsigned __int16 v164; // si
  INT v165; // r14d
  __int64 v166; // rcx
  char v167; // di
  char v168; // bl
  __int64 v169; // rax
  char v170; // di
  char v171; // bl
  __int64 v172; // rax
  char v173; // di
  char v174; // bl
  __int64 v175; // rax
  char v176; // di
  char v177; // bl
  __int64 v178; // rax
  char v179; // bl
  char v180; // di
  __int64 v181; // rax
  char v182; // bl
  CHECKPOINT *v183; // rbx
  bool v184; // zf
  __int64 v185; // rax
  int v186; // edi
  const struct CMonitorTopology *v187; // rbx
  __int64 **RecalcProperty; // rax
  __int64 v189; // [rsp+40h] [rbp-C0h]
  __int64 v190; // [rsp+48h] [rbp-B8h]
  __int64 v191; // [rsp+50h] [rbp-B0h]
  __int64 v192; // [rsp+58h] [rbp-A8h]
  __int64 v193; // [rsp+60h] [rbp-A0h]
  __int64 v194; // [rsp+68h] [rbp-98h]
  char v195; // [rsp+80h] [rbp-80h]
  bool v196; // [rsp+81h] [rbp-7Fh]
  char v197; // [rsp+82h] [rbp-7Eh]
  char v198; // [rsp+82h] [rbp-7Eh]
  char v199; // [rsp+83h] [rbp-7Dh]
  unsigned __int64 v200; // [rsp+84h] [rbp-7Ch]
  char v201; // [rsp+8Ch] [rbp-74h]
  char v202; // [rsp+8Dh] [rbp-73h]
  char v203; // [rsp+8Dh] [rbp-73h]
  char v204; // [rsp+8Eh] [rbp-72h]
  bool v205; // [rsp+8Eh] [rbp-72h]
  INT v206; // [rsp+90h] [rbp-70h]
  INT v207; // [rsp+90h] [rbp-70h]
  INT v208; // [rsp+90h] [rbp-70h]
  int v209; // [rsp+94h] [rbp-6Ch]
  int v210; // [rsp+94h] [rbp-6Ch]
  bool v211; // [rsp+98h] [rbp-68h]
  unsigned int v212; // [rsp+9Ch] [rbp-64h]
  int v213; // [rsp+A0h] [rbp-60h]
  INT a; // [rsp+A4h] [rbp-5Ch]
  INT aa; // [rsp+A4h] [rbp-5Ch]
  struct tagRECT v216; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v217; // [rsp+B8h] [rbp-48h]
  _BYTE v218[48]; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v219; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v220; // [rsp+100h] [rbp+0h] BYREF
  struct tagRECT v221; // [rsp+110h] [rbp+10h] BYREF
  __int128 v222; // [rsp+120h] [rbp+20h] BYREF
  __int128 v223; // [rsp+130h] [rbp+30h]
  __int64 v224; // [rsp+140h] [rbp+40h]

  Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
  v7 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = *(_DWORD *)(a2 + 4);
    if ( (v8 & 0x800) != 0 )
    {
      return AdvancedWindowPos::PostAsyncWindowAction((PETHREAD **)a1, (PETHREAD **)a2, v6);
    }
    if ( (v8 & 0x400000) != 0 )
    {
      return AdvancedWindowPos::xxxExpandOwnerTreeAction((__int64 *)a1, (__int128 *)a2, a3);
    }
  }
  *(_BYTE *)(a2 + 176) = 1;
  AdvancedWindowPos::LogApplyWindowActionStart((const struct tagWND *)a1, (unsigned int *)a2, a3);
  v201 = 0;
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v218, (struct tagWND *)a1);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*(_DWORD *)a2 & 8) != 0 )
    {
      v12 = *(_QWORD *)(a2 + 32);
      if ( v12 )
      {
        if ( !PWInsertAfter(v12, v10) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v13 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = *(_QWORD *)(a2 + 32);
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              *(void **)(UserSessionState + 56744),
              3u,
              4u,
              0xA2u,
              (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
              v15);
          }
          v17 = *(_DWORD *)(a2 + 4);
          *(_DWORD *)a2 &= ~8u;
          v18 = *(_DWORD *)a2;
          v19 = v17 & 0xFFF7FFF7;
          *(_DWORD *)(a2 + 4) = v19;
          *(_QWORD *)(a2 + 32) = 0LL;
          if ( (v18 & 0x10) != 0 )
          {
            *(_DWORD *)(a2 + 4) = v19 | 4;
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) != 0 )
  {
    AdvancedWindowPos::xxxSetForegroundForWindowAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v11);
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 || !IsTopLevelWindow(a1) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v22 = 0;
        }
        v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v23,
            *(void **)(v24 + 56744),
            3u,
            4u,
            0xA3u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
        }
        goto LABEL_30;
      }
    }
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( _bittest((const signed __int32 *)(a2 + 4), 0xAu) )
    {
      AdvancedWindowPos::TransformWindowActionToPhysical((AdvancedWindowPos *)a1, (struct tagWND *)a2, v25);
    }
    if ( AdvancedWindowPos::ShouldCallShellForAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v25)
      && !AdvancedWindowPos::xxxModifyActionForArrangement((struct tagRECT *)a1, (struct tagWND *)a2, v21) )
    {
LABEL_30:
      if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) >= 0 )
      {
LABEL_325:
        AdvancedWindowPos::CompleteDroppedAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v21);
        v27 = 2;
        goto LABEL_40;
      }
      goto LABEL_450;
    }
    v26 = (struct tagWND *)*(unsigned int *)(a2 + 4);
    if ( ((unsigned __int16)v26 & 0x2000) == 0 && (*(_DWORD *)(a1 + 384) & 0x10) != 0 )
    {
      WindowActions::xxxInterceptApplyWindowAction((WindowActions *)a1, (struct tagWND *)a2, v21);
      v27 = 0;
LABEL_40:
      AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, v27);
LABEL_41:
      CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v218, (__int64)v20);
      return 1;
    }
    if ( (*(_DWORD *)a2 & 0x200) != 0 && ((unsigned int)v26 & 0x10000) == 0 )
    {
      if ( !DesktopRecalc::BeginApplyWindowAction((DesktopRecalc *)a1, v26) )
      {
        AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, 1);
        if ( _bittest((const signed __int32 *)a2, 0xAu) )
        {
          AdvancedWindowPos::CompleteDroppedSystemOperation((AdvancedWindowPos *)a1, (struct tagWND *)(a2 + 108), v28);
        }
        goto LABEL_450;
      }
      v201 = 1;
    }
    if ( AdvancedWindowPos::HasFullscreenState((AdvancedWindowPos *)a1, v26) )
    {
      AdvancedWindowPos::UpdateActionForFullScreenWindow((AdvancedWindowPos *)a1, (struct tagWND *)a2, v29);
    }
  }
  v30 = 0x1000000;
  v200 = 0x4000001000000LL;
  v31 = *(_DWORD *)a2 & 0x10;
  v32 = *(_DWORD *)a2 & 8;
  v196 = v32 != 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a2 + 4) & 0x80000) != 0 )
  {
    LODWORD(v200) = 17179667;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v33 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v34 = 0;
    }
    if ( v33 || v34 )
    {
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(v35 + 56744),
        5u,
        4u,
        0xA4u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v30 = 17179667;
  }
  if ( v31 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 || v32 )
    {
      v36 = 786432LL;
      v37 = 1;
      HIDWORD(v200) = 786432;
      goto LABEL_79;
    }
    v36 = 0x40000LL;
  }
  else
  {
    v36 = 262160LL;
    LODWORD(v200) = v30 | 0x10;
    HIDWORD(v200) = 262160;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v38 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v39 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v39 = 0;
    }
    if ( v38 || v39 )
    {
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v38,
        v39,
        *(void **)(v40 + 56744),
        5u,
        4u,
        0xA5u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      v36 = 262160LL;
    }
  }
  v37 = 0;
LABEL_79:
  v195 = v37;
  v41 = v37;
  if ( v32 )
  {
    v42 = (struct tagWND *)PWInsertAfter(*(_QWORD *)(a2 + 32), v36);
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      v43 = v41;
      v195 = v41;
      if ( *(_QWORD *)(a2 + 32) )
      {
        v195 = v41;
        if ( !v42 )
        {
          *(_DWORD *)a2 &= ~8u;
          *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
          v58 = v200 & 0xFFF9DBEC;
          *(_QWORD *)(a2 + 32) = 0LL;
          LODWORD(v200) = v200 & 0xFFF9DBEC;
          v196 = 0;
          goto LABEL_141;
        }
      }
    }
    else
    {
      v43 = v41;
    }
    v44 = v200;
    v206 = v200;
    v202 = v43;
    if ( v196 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v45 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v46 = 0;
      }
      if ( v45 || v46 )
      {
        v47 = *(_QWORD *)(a2 + 32);
        v48 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v45,
          v46,
          *(void **)(v48 + 56744),
          5u,
          4u,
          0xA6u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v47);
        v44 = v200;
      }
      if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
      {
        v50 = v44;
        v51 = v196;
        v43 = v202;
        v195 = v202;
        LODWORD(v200) = v44;
        if ( v42 )
        {
          if ( (unsigned __int64)v42 >= 0xFFFFFFFFFFFFFFFEuLL || v42 == (struct tagWND *)1 )
          {
            LODWORD(v200) = v44;
          }
          else
          {
            v52 = AdvancedWindowPos::ClampExplicitZorderToForeground((AdvancedWindowPos *)a1, v42, v49);
            v53 = 0LL;
            if ( v52 )
            {
              v53 = *(_QWORD *)v52;
            }
            v50 = v206 | 0x200000;
            *(_QWORD *)(a2 + 32) = v53;
            HIDWORD(v200) |= 0x400u;
            LODWORD(v200) = v206 | 0x200000;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v54 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v54 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v55 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v55 = 0;
            }
            if ( v54 || v55 )
            {
              v56 = *(_QWORD *)v52;
              v57 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v54,
                v55,
                *(void **)(v57 + 56744),
                5u,
                4u,
                0xA7u,
                (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
                v56);
              v50 = v206 | 0x200000;
            }
            v51 = v196;
            v43 = v202;
          }
          v196 = v51;
          v195 = v202;
        }
      }
      else
      {
        v50 = v200;
        v43 = v195;
      }
      v59 = HIDWORD(v200);
      if ( (*(_DWORD *)(a2 + 4) & 8) != 0 )
      {
        v59 = HIDWORD(v200) | 0x400000;
        LODWORD(v200) = v50 | 0x200;
        HIDWORD(v200) |= 0x400000u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v60 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v61 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v61 = 0;
        }
        if ( v60 || v61 )
        {
          v62 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v60,
            v61,
            *(void **)(v62 + 56744),
            5u,
            4u,
            0xA8u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
        }
      }
      goto LABEL_127;
    }
    v58 = v200;
  }
  else
  {
    v58 = v200;
    v43 = v37;
    HIDWORD(v200) = v36;
  }
LABEL_141:
  v195 = v43;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v31 && !v43 )
    {
      v59 = HIDWORD(v200);
    }
    else
    {
      v59 = HIDWORD(v200) | 0x40;
      v200 = __PAIR64__(HIDWORD(v200), v58 | 4u) | 0x4000000000LL;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v66 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v66 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v67 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v67 = 0;
      }
      if ( v66 || v67 )
      {
        v68 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v66,
          v67,
          *(void **)(v68 + 56744),
          5u,
          4u,
          0xA9u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
    }
  }
  else
  {
    v59 = HIDWORD(v200) | 0x40;
    v200 = __PAIR64__(HIDWORD(v200), v58 | 4u) | 0x4000000000LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v69 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v69 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v70 = 0;
    }
    if ( v69 || v70 )
    {
      v71 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v69,
        v70,
        *(void **)(v71 + 56744),
        5u,
        4u,
        0xAAu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v195 = v43;
  }
LABEL_127:
  v204 = v43;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    if ( *(_BYTE *)(a2 + 8) )
    {
      LODWORD(v200) = v200 | 0x40;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v63 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v63 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v64 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v64 = 0;
      }
      if ( v63 || v64 )
      {
        v65 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v63,
          v64,
          *(void **)(v65 + 56744),
          5u,
          4u,
          0xABu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
    }
    else
    {
      LODWORD(v200) = v200 | 0x80;
      HIDWORD(v200) = v59 | 0x100000;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v72 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v72 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v73 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v73 = 0;
      }
      if ( v72 || v73 )
      {
        v74 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v72,
          v73,
          *(void **)(v74 + 56744),
          5u,
          4u,
          0xACu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
    }
  }
  else
  {
    HIDWORD(v200) = v59 | 1;
  }
  v75 = *(_DWORD *)a2 & 4;
  v76 = *(_DWORD *)a2 & 2;
  v77 = *(_DWORD *)a2 & 0x20;
  v207 = v75;
  v209 = v76;
  a = v77;
  WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)a1);
  v213 = WindowState;
  if ( v77 )
  {
    v212 = *(_DWORD *)(a2 + 40);
  }
  else
  {
    v212 = WindowState;
  }
  IfValid = CHECKPOINT::GetIfValid((struct tagWND *)a1);
  *(_QWORD *)&v216.right = IfValid;
  if ( IfValid )
  {
    v80 = *(struct tagRECT *)((char *)IfValid + 20);
  }
  else
  {
    v80 = *(struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL);
  }
  v81 = *(_QWORD *)(a1 + 40);
  v219 = v80;
  if ( (*(_DWORD *)(v81 + 288) & 0xF) != 2 )
  {
    v221 = v80;
    LogicalToPhysicalInPlaceRect(a1, (__int64)&v219);
    v82 = _mm_srli_si128((__m128i)v80, 8).m128i_u64[0];
    if ( *(_QWORD *)&v80.left != *(_QWORD *)&v219.left || v82 != *(_QWORD *)&v219.right )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v83 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v83 = 0;
      }
      v84 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v83 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v85 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v83,
          v84,
          *(void **)(v85 + 56744),
          4u,
          4u,
          0xADu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v86 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v86 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v87 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v87 = 0;
      }
      if ( v86 || v87 )
      {
        v88 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v189) = v80.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v86,
          v87,
          *(void **)(v88 + 56744),
          5u,
          4u,
          0xAEu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v189,
          v221.top,
          v82,
          v221.bottom,
          v82 - v80.left,
          v221.bottom - v221.top);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v89 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v89 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v90 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v90 = 0;
      }
      if ( v89 || v90 )
      {
        v91 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v194) = v219.bottom - v219.top;
        LODWORD(v193) = v219.right - v219.left;
        LODWORD(v192) = v219.bottom;
        LODWORD(v191) = v219.right;
        LODWORD(v190) = v219.top;
        LODWORD(v189) = v219.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v89,
          v90,
          *(void **)(v91 + 56744),
          5u,
          4u,
          0xAFu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v189,
          v190,
          v191,
          v192,
          v193,
          v194);
      }
      v77 = a;
      v76 = v209;
    }
    v75 = v207;
  }
  v199 = 0;
  v197 = 0;
  v92 = 0;
  v210 = *(_DWORD *)(a2 + 4) & 0x40;
  v220 = 0LL;
  if ( v77 )
  {
    v93 = *(_DWORD *)a2 & 0x40;
    if ( v93 )
    {
      v219 = *(struct tagRECT *)(a2 + 44);
    }
    v92 = v93 != 0;
    v197 = v93 != 0;
    v211 = v93 != 0;
    if ( v76 )
    {
      v197 = v93 != 0;
      if ( v75 )
      {
        v94 = *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 20);
        v95 = *(_DWORD *)(a2 + 16);
        v96 = v95 + *(_DWORD *)(a2 + 24);
        if ( !v212 )
        {
          v219.left = *(_DWORD *)(a2 + 12);
          v219.top = v95;
          v219.right = v94;
          v219.bottom = v96;
          v197 = 1;
          goto LABEL_234;
        }
        v220.left = *(_DWORD *)(a2 + 12);
        v220.top = v95;
        v220.right = v94;
        v220.bottom = v96;
        v199 = 1;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v97 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v97 = 0;
        }
        v203 = v97;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v98 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v98 = 0;
        }
        v198 = v98;
        if ( v97 || v98 )
        {
          v99 = W32GetUserSessionState(WPP_GLOBAL_Control);
          bottom = v220.bottom;
          right = v220.right;
          top = v220.top;
          left = v220.left;
          StateString = AdvancedWindowPos::GetStateString(v212, v104, v105, *(_QWORD *)(v99 + 56744));
          LODWORD(v194) = v107;
          LODWORD(v193) = bottom;
          LODWORD(v192) = right;
          LODWORD(v191) = top;
          LODWORD(v190) = left;
          WPP_RECORDER_AND_TRACE_SF_sdddddd(
            WPP_GLOBAL_Control->Logger,
            v203,
            v198,
            v108,
            5u,
            4u,
            0xB0u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
            StateString,
            v190,
            v191,
            v192,
            v193,
            v194,
            v109);
        }
        v92 = v211;
        v197 = v211;
      }
    }
    if ( v92 )
    {
LABEL_234:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v110 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v110 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v111 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v111 = 0;
      }
      if ( v110 || v111 )
      {
        v112 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v194) = v219.bottom - v219.top;
        LODWORD(v193) = v219.right - v219.left;
        LODWORD(v192) = v219.bottom;
        LODWORD(v191) = v219.right;
        LODWORD(v190) = v219.top;
        LODWORD(v189) = v219.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v110,
          v111,
          *(void **)(v112 + 56744),
          5u,
          4u,
          0xB1u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v189,
          v190,
          v191,
          v192,
          v193,
          v194);
      }
      v92 = v197;
    }
  }
  else
  {
    if ( v76 )
    {
      v123 = *(_DWORD *)(a2 + 12);
      v124 = *(_DWORD *)(a2 + 16);
      v219.left = v123;
      v219.top = v124;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v125 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v125 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v126 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v126 = 0;
      }
      if ( v125 || v126 )
      {
        v127 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v190) = v219.top;
        LODWORD(v189) = v219.left;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v125,
          v126,
          *(void **)(v127 + 56744),
          5u,
          4u,
          0xB2u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v189,
          v190);
        v124 = v219.top;
        v123 = v219.left;
      }
      v128 = v200;
    }
    else
    {
      v123 = _mm_cvtsi128_si32((__m128i)v219);
      v128 = v200 | 2;
      v124 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v219, 4));
      LODWORD(v200) = v200 | 2;
    }
    if ( !v75 )
    {
      v113 = v128 | 1;
      LODWORD(v200) = v113;
      goto LABEL_246;
    }
    v219.right = v123 + *(_DWORD *)(a2 + 20);
    v219.bottom = v124 + *(_DWORD *)(a2 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v129 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v129 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v130 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v130 = 0;
    }
    if ( v129 || v130 )
    {
      v131 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v190) = v219.bottom - v219.top;
      LODWORD(v189) = v219.right - v219.left;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v129,
        v130,
        *(void **)(v131 + 56744),
        5u,
        4u,
        0xB3u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v189,
        v190);
    }
  }
  v113 = v200;
LABEL_246:
  v114 = *(const struct AdvancedWindowPos::WindowAction **)&v216.right;
  if ( v213 == 2 && !v212 && (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)&v216.right + 16LL) &= 0xFFFFFFF5;
  }
  v115 = *(CMonitorTopology **)(a2 + 168);
  v221 = v219;
  *(_QWORD *)&v216.left = CMonitorTopology::MonitorDataFromRect(v115, &v221, 2, 0x12u);
  if ( v199 && (v212 != 2 || v210) )
  {
    v116 = &v220;
    if ( !v92 )
    {
      goto LABEL_254;
    }
  }
  else
  {
    v116 = 0LL;
  }
  v132 = *(_DWORD *)(a2 + 4);
  if ( ((*(_DWORD *)a2 | v132) & 0x180) == 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) != 2 )
    {
      v133 = 0LL;
      if ( (v132 & 0x200) != 0 )
      {
        v134 = *(_DWORD *)(a2 + 100);
        v135 = *(CMonitorTopology **)(a2 + 168);
        v221.top = *(_DWORD *)(a2 + 104);
        v221.bottom = v221.top;
        v221.left = v134;
        v221.right = v134;
        v133 = CMonitorTopology::MonitorDataFromRect(v135, &v221, 2, 0x12u);
      }
      v219 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                *(CMonitorTopology **)(a2 + 168),
                &v221,
                &v219,
                *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                v133);
      if ( v116 )
      {
        *v116 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                   *(CMonitorTopology **)(a2 + 168),
                   &v221,
                   v116,
                   *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                   v133);
      }
    }
    v136 = v200;
    v117 = v195;
    v137 = v197;
    v138 = HIDWORD(v200);
    goto LABEL_301;
  }
LABEL_254:
  AdvancedWindowPos::xxxAdjustRectsForMonitor((struct tagRECT *)a1, (struct tagWND *)a2, v114, v116, &v219, &v216);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 || !IsTopLevelWindow(a1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v142 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v142 = 0;
      }
      v143 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v142 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v144 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v142,
          v143,
          *(void **)(v144 + 56744),
          3u,
          4u,
          0xB4u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
      {
        goto LABEL_450;
      }
LABEL_323:
      if ( v201 )
      {
        DesktopRecalc::AbortApplyWindowAction((DesktopRecalc *)a1, v20);
      }
      goto LABEL_325;
    }
    v117 = v204;
    v195 = v204;
    if ( v196 )
    {
      v118 = *(_QWORD *)(a2 + 32);
      v195 = v204;
      if ( v118 )
      {
        v195 = v204;
        if ( !PWInsertAfter(v118, (__int64)v20) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v119 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v119 = 0;
          }
          v120 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v119 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v121 = *(_QWORD *)(a2 + 32);
            v122 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v119,
              v120,
              *(void **)(v122 + 56744),
              3u,
              4u,
              0xB5u,
              (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
              v121);
          }
          *(_QWORD *)(a2 + 32) = 0LL;
          *(_DWORD *)a2 &= ~8u;
          v113 = v200 & 0xFFDFFFFB | 4;
          *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
          v196 = 0;
          HIDWORD(v200) = HIDWORD(v200) & 0xFFFFFBBF | 0x40;
          v195 = v204;
        }
      }
    }
  }
  else
  {
    v117 = v195;
  }
  v137 = 1;
  v145 = v113 | 0x80000;
  v197 = 1;
  v136 = v113 & 0xFFF7FFFC | 0x80000;
  v138 = HIDWORD(v200) | 0x80;
  HIDWORD(v200) |= 0x80u;
  if ( v210 )
  {
    v136 = v145;
  }
  LODWORD(v200) = v136;
LABEL_301:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v146 = v117;
    v200 = __PAIR64__(v138, v136);
    if ( v199 )
    {
      goto LABEL_416;
    }
    goto LABEL_342;
  }
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v146 = v117;
    if ( v199 )
    {
      goto LABEL_349;
    }
LABEL_342:
    v151 = v210;
    goto LABEL_343;
  }
  if ( !v199 )
  {
    v146 = v117;
    if ( v137 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v147 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v147 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v148 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v148 = 0;
      }
      if ( v147 || v148 )
      {
        v149 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v147,
          v148,
          *(void **)(v149 + 56744),
          5u,
          4u,
          0xB7u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      v150 = WindowMargins::ExtendRect(
               &v221,
               (struct tagRECT *)a1,
               (const struct tagWND *)&v219,
               (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v216.left + 40LL));
      v146 = v117;
      v219 = *v150;
    }
    goto LABEL_342;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v139 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v139 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v140 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v140 = 0;
  }
  if ( v139 || v140 )
  {
    v141 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v139,
      v140,
      *(void **)(v141 + 56744),
      5u,
      4u,
      0xB6u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
  }
  v220 = *WindowMargins::ExtendRect(
            &v221,
            (struct tagRECT *)a1,
            (const struct tagWND *)&v220,
            (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v216.left + 40LL));
LABEL_349:
  v146 = v117;
  if ( v212 != 3 )
  {
    goto LABEL_416;
  }
  v156 = _mm_srli_si128(
           *(__m128i *)WindowMargins::ReduceRect(
                         (WindowMargins *)&v221,
                         (struct tagRECT *)a1,
                         (const struct tagWND *)&v220,
                         (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v216.left + 40LL)),
           8).m128i_u64[0];
  v157 = *(_QWORD *)(*(_QWORD *)&v216.left + 32LL);
  v158 = (_DWORD)v156 == (_DWORD)v157;
  v159 = HIDWORD(v157);
  v205 = v158;
  *(_QWORD *)&v221.left = HIDWORD(v156);
  v217 = v159;
  if ( !v158 )
  {
    v146 = v117;
    if ( HIDWORD(v156) != (_DWORD)v159 )
    {
      goto LABEL_416;
    }
  }
  v224 = 0LL;
  v222 = 0LL;
  v223 = 0LL;
  xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v222, 0LL);
  if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 || !IsTopLevelWindow(a1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v179 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v179 = 0;
    }
    v180 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v179 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v181 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v179,
        v180,
        *(void **)(v181 + 56744),
        3u,
        4u,
        0xB8u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
    {
      goto LABEL_41;
    }
    goto LABEL_323;
  }
  if ( v196 )
  {
    v160 = *(_QWORD *)(a2 + 32);
    if ( v160 )
    {
      if ( !PWInsertAfter(v160, (__int64)v20) )
      {
        *(_DWORD *)a2 &= ~8u;
        *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
        LODWORD(v200) = v136 & 0xFFDFFFFB | 4;
        HIDWORD(v200) = HIDWORD(v200) & 0xFFFFFBBF | 0x40;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
    }
  }
  v161 = DWORD2(v223);
  v162 = HIDWORD(v223);
  v208 = HIDWORD(v223);
  aa = DWORD2(v223);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) == 2 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
    v164 = WindowDpiLastNotify;
    v165 = *(unsigned __int16 *)(*(_QWORD *)&v216.left + 40LL);
    if ( WindowDpiLastNotify != (_WORD)v165 )
    {
      aa = EngMulDiv(aa, *(unsigned __int16 *)(*(_QWORD *)&v216.left + 40LL), WindowDpiLastNotify);
      v208 = EngMulDiv(v208, v165, v164);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v166 = WPP_GLOBAL_Control->Flags[0], (v166 & 8) == 0)
        || (v167 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v167 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v168 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v168 = 0;
      }
      if ( v167 || v168 )
      {
        v169 = W32GetUserSessionState(v166);
        LODWORD(v190) = v165;
        LODWORD(v189) = v164;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v167,
          v168,
          *(void **)(v169 + 56744),
          5u,
          4u,
          0xB9u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v189,
          v190);
      }
    }
    v162 = v208;
    v161 = aa;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v170 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v170 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v171 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v171 = 0;
  }
  if ( v170 || v171 )
  {
    v172 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v190) = v162;
    LODWORD(v189) = v161;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v170,
      v171,
      *(void **)(v172 + 56744),
      5u,
      4u,
      0xBAu,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v189,
      v190);
  }
  if ( v205 && v220.right - v220.left < v161 )
  {
    v220.left = v220.right - v161;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v173 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v173 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v174 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v174 = 0;
    }
    if ( v173 || v174 )
    {
      v175 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v173,
        v174,
        *(void **)(v175 + 56744),
        5u,
        4u,
        0xBBu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
  }
  v146 = v195;
  if ( v221.left == (_DWORD)v217 && v220.bottom - v220.top < v162 )
  {
    v220.top = v220.bottom - v162;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v176 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v176 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v177 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v177 = 0;
    }
    if ( v176 || v177 )
    {
      v178 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v176,
        v177,
        *(void **)(v178 + 56744),
        5u,
        4u,
        0xBCu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v146 = v195;
  }
LABEL_416:
  v151 = v210;
  if ( !v210 )
  {
    v152 = &v220;
    goto LABEL_344;
  }
LABEL_343:
  v152 = 0LL;
LABEL_344:
  updated = AdvancedWindowPos::xxxUpdatePosAndStateForAction(
              a1,
              v213,
              v212,
              v200,
              HIDWORD(v200),
              v146,
              v152,
              v197,
              &v219,
              a2);
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() || updated )
  {
    if ( v212 )
    {
      if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
        && (*(_DWORD *)(a2 + 4) & 1) != 0
        && v151 )
      {
        v220 = *WindowMargins::ExtendRect(
                  &v221,
                  (struct tagRECT *)a1,
                  (const struct tagWND *)&v220,
                  (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v216.left + 40LL));
      }
      v183 = *(CHECKPOINT **)&v216.right;
      if ( !*(_QWORD *)&v216.right )
      {
        v183 = CHECKPOINT::Get((const struct tagWND *)a1);
      }
      if ( v197 )
      {
        Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
        CHECKPOINT::SetNormalRect(v183, (const struct tagWND *)a1, &v219, *(_WORD *)(*(_QWORD *)&v216.left + 40LL));
      }
      AdvancedWindowPos::UpdateCheckpointForAction((const struct tagWND *)a1, v183, &v220, *(_DWORD *)(a2 + 4));
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      v184 = (*(_DWORD *)a2 & 0x400) == 0;
      if ( (*(_DWORD *)a2 & 0x400) == 0 )
      {
LABEL_444:
        v185 = a2 + 108;
        if ( v184 )
        {
          v185 = 0LL;
        }
        AdvancedWindowPos::SendShellNotificationsForAction(
          (const struct tagWND *)a1,
          v212,
          v213,
          v199,
          (CDwmWindowNotifyBatch *)v218,
          v185);
        if ( (*(_DWORD *)a2 & 0x200) != 0 )
        {
          v186 = *(_DWORD *)(a2 + 4);
          v187 = *(const struct CMonitorTopology **)(a2 + 168);
          RecalcProperty = (__int64 **)CRecalcProp::GetRecalcProperty((const struct tagWND *)a1);
          CRecalcProp::EndApplyWindowAction(RecalcProperty, (struct tagWND *)a1, v187, (v186 & 0x10000) != 0);
          if ( (v186 & 0x10000) != 0 )
          {
            CDwmWindowNotifyBatch::OnRecalcActionApplied(
              (CDwmWindowNotifyBatch *)v218,
              *(_DWORD *)(*(_QWORD *)(a2 + 168) + 12LL),
              1);
          }
        }
        AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, 3);
        goto LABEL_450;
      }
      if ( (*(_DWORD *)(a2 + 108) & 2) != 0 )
      {
        *(_DWORD *)(a2 + 128) = v213;
      }
    }
    v184 = (*(_DWORD *)a2 & 0x400) == 0;
    goto LABEL_444;
  }
  if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
  {
    v155 = 1;
LABEL_419:
    v182 = 0;
    goto LABEL_420;
  }
  v182 = 1;
  if ( IsTopLevelWindow(a1) )
  {
    goto LABEL_419;
  }
LABEL_420:
  if ( v213 == 3 || v212 != 3 )
  {
    if ( !v155 )
    {
LABEL_425:
      if ( v201 )
      {
        DesktopRecalc::AbortApplyWindowAction((DesktopRecalc *)a1, v20);
      }
      AdvancedWindowPos::CompleteDroppedAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v154);
      AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, 2);
      if ( !v182 )
      {
        goto LABEL_451;
      }
    }
  }
  else if ( !v155 )
  {
    AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v20);
    goto LABEL_425;
  }
LABEL_450:
  v7 = 1;
LABEL_451:
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v218, (__int64)v20);
  return v7;
}
