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
  LONG bottom; // esi
  LONG right; // ebx
  LONG top; // r14d
  LONG left; // edi
  const char *StateString; // rax
  int v104; // r10d
  void *v105; // r9
  int v106; // r11d
  char v107; // r14
  char v108; // si
  __int64 v109; // rax
  int v110; // edi
  const struct AdvancedWindowPos::WindowAction *v111; // rsi
  CMonitorTopology *v112; // rcx
  struct tagRECT *v113; // rbx
  unsigned __int8 v114; // r14
  __int64 v115; // rcx
  char v116; // di
  char v117; // si
  __int64 v118; // rbx
  __int64 v119; // rax
  int v120; // edx
  int v121; // r8d
  char v122; // di
  char v123; // bl
  __int64 v124; // rax
  int v125; // edi
  char v126; // di
  char v127; // bl
  __int64 v128; // rax
  int v129; // edx
  const struct CMonitorTopology::MonitorData *v130; // rdi
  LONG v131; // eax
  CMonitorTopology *v132; // rcx
  unsigned int v133; // esi
  char v134; // bl
  int v135; // edi
  char v136; // di
  char v137; // bl
  __int64 v138; // rax
  char v139; // bl
  char v140; // di
  __int64 v141; // rax
  int v142; // eax
  unsigned __int8 v143; // cl
  char v144; // di
  char v145; // bl
  __int64 v146; // rax
  struct tagRECT *v147; // rax
  int v148; // esi
  struct tagRECT *v149; // rax
  char updated; // bl
  struct AdvancedWindowPos::WindowAction *v151; // r8
  char v152; // r9
  unsigned __int64 v153; // xmm0_8
  unsigned __int64 v154; // r8
  bool v155; // al
  unsigned __int64 v156; // r8
  __int64 v157; // rcx
  int v158; // esi
  int v159; // r14d
  unsigned __int16 WindowDpiLastNotify; // ax
  unsigned __int16 v161; // si
  INT v162; // r14d
  __int64 v163; // rcx
  char v164; // di
  char v165; // bl
  __int64 v166; // rax
  char v167; // di
  char v168; // bl
  __int64 v169; // rax
  char v170; // di
  char v171; // bl
  __int64 v172; // rax
  char v173; // di
  char v174; // bl
  __int64 v175; // rax
  char v176; // bl
  char v177; // di
  __int64 v178; // rax
  char v179; // bl
  CHECKPOINT *v180; // rbx
  bool v181; // zf
  __int64 v182; // rax
  int v183; // edi
  const struct CMonitorTopology *v184; // rbx
  __int64 **RecalcProperty; // rax
  __int64 v186; // [rsp+40h] [rbp-C0h]
  __int64 v187; // [rsp+48h] [rbp-B8h]
  __int64 v188; // [rsp+50h] [rbp-B0h]
  __int64 v189; // [rsp+58h] [rbp-A8h]
  __int64 v190; // [rsp+60h] [rbp-A0h]
  __int64 v191; // [rsp+68h] [rbp-98h]
  char v192; // [rsp+80h] [rbp-80h]
  bool v193; // [rsp+81h] [rbp-7Fh]
  char v194; // [rsp+82h] [rbp-7Eh]
  char v195; // [rsp+82h] [rbp-7Eh]
  char v196; // [rsp+83h] [rbp-7Dh]
  unsigned __int64 v197; // [rsp+84h] [rbp-7Ch]
  char v198; // [rsp+8Ch] [rbp-74h]
  char v199; // [rsp+8Dh] [rbp-73h]
  char v200; // [rsp+8Dh] [rbp-73h]
  char v201; // [rsp+8Eh] [rbp-72h]
  bool v202; // [rsp+8Eh] [rbp-72h]
  INT v203; // [rsp+90h] [rbp-70h]
  INT v204; // [rsp+90h] [rbp-70h]
  INT v205; // [rsp+90h] [rbp-70h]
  int v206; // [rsp+94h] [rbp-6Ch]
  int v207; // [rsp+94h] [rbp-6Ch]
  bool v208; // [rsp+98h] [rbp-68h]
  unsigned int v209; // [rsp+9Ch] [rbp-64h]
  int v210; // [rsp+A0h] [rbp-60h]
  INT a; // [rsp+A4h] [rbp-5Ch]
  INT aa; // [rsp+A4h] [rbp-5Ch]
  struct tagRECT v213; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v214; // [rsp+B8h] [rbp-48h]
  _BYTE v215[48]; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v216; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v217; // [rsp+100h] [rbp+0h] BYREF
  struct tagRECT v218; // [rsp+110h] [rbp+10h] BYREF
  __int128 v219; // [rsp+120h] [rbp+20h] BYREF
  __int128 v220; // [rsp+130h] [rbp+30h]
  __int64 v221; // [rsp+140h] [rbp+40h]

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
  v198 = 0;
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v215, (struct tagWND *)a1);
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
      CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v215, (__int64)v20);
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
      v198 = 1;
    }
    if ( AdvancedWindowPos::HasFullscreenState((AdvancedWindowPos *)a1, v26) )
    {
      AdvancedWindowPos::UpdateActionForFullScreenWindow((AdvancedWindowPos *)a1, (struct tagWND *)a2, v29);
    }
  }
  v30 = 0x1000000;
  v197 = 0x4000001000000LL;
  v31 = *(_DWORD *)a2 & 0x10;
  v32 = *(_DWORD *)a2 & 8;
  v193 = v32 != 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a2 + 4) & 0x80000) != 0 )
  {
    LODWORD(v197) = 17179667;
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
      HIDWORD(v197) = 786432;
      goto LABEL_79;
    }
    v36 = 0x40000LL;
  }
  else
  {
    v36 = 262160LL;
    LODWORD(v197) = v30 | 0x10;
    HIDWORD(v197) = 262160;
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
  v192 = v37;
  v41 = v37;
  if ( v32 )
  {
    v42 = (struct tagWND *)PWInsertAfter(*(_QWORD *)(a2 + 32), v36);
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      v43 = v41;
      v192 = v41;
      if ( *(_QWORD *)(a2 + 32) )
      {
        v192 = v41;
        if ( !v42 )
        {
          *(_DWORD *)a2 &= ~8u;
          *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
          v58 = v197 & 0xFFF9DBEC;
          *(_QWORD *)(a2 + 32) = 0LL;
          LODWORD(v197) = v197 & 0xFFF9DBEC;
          v193 = 0;
          goto LABEL_141;
        }
      }
    }
    else
    {
      v43 = v41;
    }
    v44 = v197;
    v203 = v197;
    v199 = v43;
    if ( v193 )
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
        v44 = v197;
      }
      if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
      {
        v50 = v44;
        v51 = v193;
        v43 = v199;
        v192 = v199;
        LODWORD(v197) = v44;
        if ( v42 )
        {
          if ( (unsigned __int64)v42 >= 0xFFFFFFFFFFFFFFFEuLL || v42 == (struct tagWND *)1 )
          {
            LODWORD(v197) = v44;
          }
          else
          {
            v52 = AdvancedWindowPos::ClampExplicitZorderToForeground((AdvancedWindowPos *)a1, v42, v49);
            v53 = 0LL;
            if ( v52 )
            {
              v53 = *(_QWORD *)v52;
            }
            v50 = v203 | 0x200000;
            *(_QWORD *)(a2 + 32) = v53;
            HIDWORD(v197) |= 0x400u;
            LODWORD(v197) = v203 | 0x200000;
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
              v50 = v203 | 0x200000;
            }
            v51 = v193;
            v43 = v199;
          }
          v193 = v51;
          v192 = v199;
        }
      }
      else
      {
        v50 = v197;
        v43 = v192;
      }
      v59 = HIDWORD(v197);
      if ( (*(_DWORD *)(a2 + 4) & 8) != 0 )
      {
        v59 = HIDWORD(v197) | 0x400000;
        LODWORD(v197) = v50 | 0x200;
        HIDWORD(v197) |= 0x400000u;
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
    v58 = v197;
  }
  else
  {
    v58 = v197;
    v43 = v37;
    HIDWORD(v197) = v36;
  }
LABEL_141:
  v192 = v43;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v31 && !v43 )
    {
      v59 = HIDWORD(v197);
    }
    else
    {
      v59 = HIDWORD(v197) | 0x40;
      v197 = __PAIR64__(HIDWORD(v197), v58 | 4u) | 0x4000000000LL;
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
    v59 = HIDWORD(v197) | 0x40;
    v197 = __PAIR64__(HIDWORD(v197), v58 | 4u) | 0x4000000000LL;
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
    v192 = v43;
  }
LABEL_127:
  v201 = v43;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    if ( *(_BYTE *)(a2 + 8) )
    {
      LODWORD(v197) = v197 | 0x40;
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
      LODWORD(v197) = v197 | 0x80;
      HIDWORD(v197) = v59 | 0x100000;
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
    HIDWORD(v197) = v59 | 1;
  }
  v75 = *(_DWORD *)a2 & 4;
  v76 = *(_DWORD *)a2 & 2;
  v77 = *(_DWORD *)a2 & 0x20;
  v204 = v75;
  v206 = v76;
  a = v77;
  WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)a1);
  v210 = WindowState;
  if ( v77 )
  {
    v209 = *(_DWORD *)(a2 + 40);
  }
  else
  {
    v209 = WindowState;
  }
  IfValid = CHECKPOINT::GetIfValid((struct tagWND *)a1);
  *(_QWORD *)&v213.right = IfValid;
  if ( IfValid )
  {
    v80 = *(struct tagRECT *)((char *)IfValid + 20);
  }
  else
  {
    v80 = *(struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL);
  }
  v81 = *(_QWORD *)(a1 + 40);
  v216 = v80;
  if ( (*(_DWORD *)(v81 + 288) & 0xF) != 2 )
  {
    v218 = v80;
    LogicalToPhysicalInPlaceRect(a1, (__int64)&v216);
    v82 = _mm_srli_si128((__m128i)v80, 8).m128i_u64[0];
    if ( *(_QWORD *)&v80.left != *(_QWORD *)&v216.left || v82 != *(_QWORD *)&v216.right )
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
        LODWORD(v186) = v80.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v86,
          v87,
          *(void **)(v88 + 56744),
          5u,
          4u,
          0xAEu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v186,
          v218.top,
          v82,
          v218.bottom,
          v82 - v80.left,
          v218.bottom - v218.top);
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
        LODWORD(v191) = v216.bottom - v216.top;
        LODWORD(v190) = v216.right - v216.left;
        LODWORD(v189) = v216.bottom;
        LODWORD(v188) = v216.right;
        LODWORD(v187) = v216.top;
        LODWORD(v186) = v216.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v89,
          v90,
          *(void **)(v91 + 56744),
          5u,
          4u,
          0xAFu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v186,
          v187,
          v188,
          v189,
          v190,
          v191);
      }
      v77 = a;
      v76 = v206;
    }
    v75 = v204;
  }
  v196 = 0;
  v194 = 0;
  v92 = 0;
  v207 = *(_DWORD *)(a2 + 4) & 0x40;
  v217 = 0LL;
  if ( v77 )
  {
    v93 = *(_DWORD *)a2 & 0x40;
    if ( v93 )
    {
      v216 = *(struct tagRECT *)(a2 + 44);
    }
    v92 = v93 != 0;
    v194 = v93 != 0;
    v208 = v93 != 0;
    if ( v76 )
    {
      v194 = v93 != 0;
      if ( v75 )
      {
        v94 = *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 20);
        v95 = *(_DWORD *)(a2 + 16);
        v96 = v95 + *(_DWORD *)(a2 + 24);
        if ( !v209 )
        {
          v216.left = *(_DWORD *)(a2 + 12);
          v216.top = v95;
          v216.right = v94;
          v216.bottom = v96;
          v194 = 1;
          goto LABEL_234;
        }
        v217.left = *(_DWORD *)(a2 + 12);
        v217.top = v95;
        v217.right = v94;
        v217.bottom = v96;
        v196 = 1;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v97 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v97 = 0;
        }
        v200 = v97;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v98 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v98 = 0;
        }
        v195 = v98;
        if ( v97 || v98 )
        {
          W32GetUserSessionState(WPP_GLOBAL_Control);
          bottom = v217.bottom;
          right = v217.right;
          top = v217.top;
          left = v217.left;
          StateString = AdvancedWindowPos::GetStateString(v209);
          LODWORD(v191) = v104;
          LODWORD(v190) = bottom;
          LODWORD(v189) = right;
          LODWORD(v188) = top;
          LODWORD(v187) = left;
          WPP_RECORDER_AND_TRACE_SF_sdddddd(
            WPP_GLOBAL_Control->Logger,
            v200,
            v195,
            v105,
            5u,
            4u,
            0xB0u,
            (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
            StateString,
            v187,
            v188,
            v189,
            v190,
            v191,
            v106);
        }
        v92 = v208;
        v194 = v208;
      }
    }
    if ( v92 )
    {
LABEL_234:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v107 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v107 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v108 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v108 = 0;
      }
      if ( v107 || v108 )
      {
        v109 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v191) = v216.bottom - v216.top;
        LODWORD(v190) = v216.right - v216.left;
        LODWORD(v189) = v216.bottom;
        LODWORD(v188) = v216.right;
        LODWORD(v187) = v216.top;
        LODWORD(v186) = v216.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v107,
          v108,
          *(void **)(v109 + 56744),
          5u,
          4u,
          0xB1u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v186,
          v187,
          v188,
          v189,
          v190,
          v191);
      }
      v92 = v194;
    }
  }
  else
  {
    if ( v76 )
    {
      v120 = *(_DWORD *)(a2 + 12);
      v121 = *(_DWORD *)(a2 + 16);
      v216.left = v120;
      v216.top = v121;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v122 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v122 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v123 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v123 = 0;
      }
      if ( v122 || v123 )
      {
        v124 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v187) = v216.top;
        LODWORD(v186) = v216.left;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v122,
          v123,
          *(void **)(v124 + 56744),
          5u,
          4u,
          0xB2u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v186,
          v187);
        v121 = v216.top;
        v120 = v216.left;
      }
      v125 = v197;
    }
    else
    {
      v120 = _mm_cvtsi128_si32((__m128i)v216);
      v125 = v197 | 2;
      v121 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v216, 4));
      LODWORD(v197) = v197 | 2;
    }
    if ( !v75 )
    {
      v110 = v125 | 1;
      LODWORD(v197) = v110;
      goto LABEL_246;
    }
    v216.right = v120 + *(_DWORD *)(a2 + 20);
    v216.bottom = v121 + *(_DWORD *)(a2 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v126 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v126 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v127 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v127 = 0;
    }
    if ( v126 || v127 )
    {
      v128 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v187) = v216.bottom - v216.top;
      LODWORD(v186) = v216.right - v216.left;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v126,
        v127,
        *(void **)(v128 + 56744),
        5u,
        4u,
        0xB3u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
        v186,
        v187);
    }
  }
  v110 = v197;
LABEL_246:
  v111 = *(const struct AdvancedWindowPos::WindowAction **)&v213.right;
  if ( v210 == 2 && !v209 && (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)&v213.right + 16LL) &= 0xFFFFFFF5;
  }
  v112 = *(CMonitorTopology **)(a2 + 168);
  v218 = v216;
  *(_QWORD *)&v213.left = CMonitorTopology::MonitorDataFromRect(v112, &v218, 2, 0x12u);
  if ( v196 && (v209 != 2 || v207) )
  {
    v113 = &v217;
    if ( !v92 )
    {
      goto LABEL_254;
    }
  }
  else
  {
    v113 = 0LL;
  }
  v129 = *(_DWORD *)(a2 + 4);
  if ( ((*(_DWORD *)a2 | v129) & 0x180) == 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) != 2 )
    {
      v130 = 0LL;
      if ( (v129 & 0x200) != 0 )
      {
        v131 = *(_DWORD *)(a2 + 100);
        v132 = *(CMonitorTopology **)(a2 + 168);
        v218.top = *(_DWORD *)(a2 + 104);
        v218.bottom = v218.top;
        v218.left = v131;
        v218.right = v131;
        v130 = CMonitorTopology::MonitorDataFromRect(v132, &v218, 2, 0x12u);
      }
      v216 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                *(CMonitorTopology **)(a2 + 168),
                &v218,
                &v216,
                *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                v130);
      if ( v113 )
      {
        *v113 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                   *(CMonitorTopology **)(a2 + 168),
                   &v218,
                   v113,
                   *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                   v130);
      }
    }
    v133 = v197;
    v114 = v192;
    v134 = v194;
    v135 = HIDWORD(v197);
    goto LABEL_301;
  }
LABEL_254:
  AdvancedWindowPos::xxxAdjustRectsForMonitor((struct tagRECT *)a1, (struct tagWND *)a2, v111, v113, &v216, &v213);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 || !IsTopLevelWindow(a1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v139 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v139 = 0;
      }
      v140 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v139 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v141 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v139,
          v140,
          *(void **)(v141 + 56744),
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
      if ( v198 )
      {
        DesktopRecalc::AbortApplyWindowAction((DesktopRecalc *)a1, v20);
      }
      goto LABEL_325;
    }
    v114 = v201;
    v192 = v201;
    if ( v193 )
    {
      v115 = *(_QWORD *)(a2 + 32);
      v192 = v201;
      if ( v115 )
      {
        v192 = v201;
        if ( !PWInsertAfter(v115, (__int64)v20) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v116 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v116 = 0;
          }
          v117 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v116 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v118 = *(_QWORD *)(a2 + 32);
            v119 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v116,
              v117,
              *(void **)(v119 + 56744),
              3u,
              4u,
              0xB5u,
              (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
              v118);
          }
          *(_QWORD *)(a2 + 32) = 0LL;
          *(_DWORD *)a2 &= ~8u;
          v110 = v197 & 0xFFDFFFFB | 4;
          *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
          v193 = 0;
          HIDWORD(v197) = HIDWORD(v197) & 0xFFFFFBBF | 0x40;
          v192 = v201;
        }
      }
    }
  }
  else
  {
    v114 = v192;
  }
  v134 = 1;
  v142 = v110 | 0x80000;
  v194 = 1;
  v133 = v110 & 0xFFF7FFFC | 0x80000;
  v135 = HIDWORD(v197) | 0x80;
  HIDWORD(v197) |= 0x80u;
  if ( v207 )
  {
    v133 = v142;
  }
  LODWORD(v197) = v133;
LABEL_301:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v143 = v114;
    v197 = __PAIR64__(v135, v133);
    if ( v196 )
    {
      goto LABEL_416;
    }
    goto LABEL_342;
  }
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v143 = v114;
    if ( v196 )
    {
      goto LABEL_349;
    }
LABEL_342:
    v148 = v207;
    goto LABEL_343;
  }
  if ( !v196 )
  {
    v143 = v114;
    if ( v134 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v144 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v144 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v145 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v145 = 0;
      }
      if ( v144 || v145 )
      {
        v146 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v144,
          v145,
          *(void **)(v146 + 56744),
          5u,
          4u,
          0xB7u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      v147 = WindowMargins::ExtendRect(
               &v218,
               (struct tagRECT *)a1,
               (const struct tagWND *)&v216,
               (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v213.left + 40LL));
      v143 = v114;
      v216 = *v147;
    }
    goto LABEL_342;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v136 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v136 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v137 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v137 = 0;
  }
  if ( v136 || v137 )
  {
    v138 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v136,
      v137,
      *(void **)(v138 + 56744),
      5u,
      4u,
      0xB6u,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
  }
  v217 = *WindowMargins::ExtendRect(
            &v218,
            (struct tagRECT *)a1,
            (const struct tagWND *)&v217,
            (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v213.left + 40LL));
LABEL_349:
  v143 = v114;
  if ( v209 != 3 )
  {
    goto LABEL_416;
  }
  v153 = _mm_srli_si128(
           *(__m128i *)WindowMargins::ReduceRect(
                         (WindowMargins *)&v218,
                         (struct tagRECT *)a1,
                         (const struct tagWND *)&v217,
                         (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v213.left + 40LL)),
           8).m128i_u64[0];
  v154 = *(_QWORD *)(*(_QWORD *)&v213.left + 32LL);
  v155 = (_DWORD)v153 == (_DWORD)v154;
  v156 = HIDWORD(v154);
  v202 = v155;
  *(_QWORD *)&v218.left = HIDWORD(v153);
  v214 = v156;
  if ( !v155 )
  {
    v143 = v114;
    if ( HIDWORD(v153) != (_DWORD)v156 )
    {
      goto LABEL_416;
    }
  }
  v221 = 0LL;
  v219 = 0LL;
  v220 = 0LL;
  xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v219, 0LL);
  if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 || !IsTopLevelWindow(a1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v176 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v176 = 0;
    }
    v177 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v176 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v178 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v176,
        v177,
        *(void **)(v178 + 56744),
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
  if ( v193 )
  {
    v157 = *(_QWORD *)(a2 + 32);
    if ( v157 )
    {
      if ( !PWInsertAfter(v157, (__int64)v20) )
      {
        *(_DWORD *)a2 &= ~8u;
        *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
        LODWORD(v197) = v133 & 0xFFDFFFFB | 4;
        HIDWORD(v197) = HIDWORD(v197) & 0xFFFFFBBF | 0x40;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
    }
  }
  v158 = DWORD2(v220);
  v159 = HIDWORD(v220);
  v205 = HIDWORD(v220);
  aa = DWORD2(v220);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) == 2 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
    v161 = WindowDpiLastNotify;
    v162 = *(unsigned __int16 *)(*(_QWORD *)&v213.left + 40LL);
    if ( WindowDpiLastNotify != (_WORD)v162 )
    {
      aa = EngMulDiv(aa, *(unsigned __int16 *)(*(_QWORD *)&v213.left + 40LL), WindowDpiLastNotify);
      v205 = EngMulDiv(v205, v162, v161);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v163 = WPP_GLOBAL_Control->Flags[0], (v163 & 8) == 0)
        || (v164 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v164 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v165 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v165 = 0;
      }
      if ( v164 || v165 )
      {
        v166 = W32GetUserSessionState(v163);
        LODWORD(v187) = v162;
        LODWORD(v186) = v161;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v164,
          v165,
          *(void **)(v166 + 56744),
          5u,
          4u,
          0xB9u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v186,
          v187);
      }
    }
    v159 = v205;
    v158 = aa;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
    v169 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v187) = v159;
    LODWORD(v186) = v158;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v167,
      v168,
      *(void **)(v169 + 56744),
      5u,
      4u,
      0xBAu,
      (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      v186,
      v187);
  }
  if ( v202 && v217.right - v217.left < v158 )
  {
    v217.left = v217.right - v158;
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
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v170,
        v171,
        *(void **)(v172 + 56744),
        5u,
        4u,
        0xBBu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
  }
  v143 = v192;
  if ( v218.left == (_DWORD)v214 && v217.bottom - v217.top < v159 )
  {
    v217.top = v217.bottom - v159;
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
        0xBCu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v143 = v192;
  }
LABEL_416:
  v148 = v207;
  if ( !v207 )
  {
    v149 = &v217;
    goto LABEL_344;
  }
LABEL_343:
  v149 = 0LL;
LABEL_344:
  updated = AdvancedWindowPos::xxxUpdatePosAndStateForAction(
              a1,
              v210,
              v209,
              v197,
              HIDWORD(v197),
              v143,
              v149,
              v194,
              &v216,
              a2);
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() || updated )
  {
    if ( v209 )
    {
      if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
        && (*(_DWORD *)(a2 + 4) & 1) != 0
        && v148 )
      {
        v217 = *WindowMargins::ExtendRect(
                  &v218,
                  (struct tagRECT *)a1,
                  (const struct tagWND *)&v217,
                  (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v213.left + 40LL));
      }
      v180 = *(CHECKPOINT **)&v213.right;
      if ( !*(_QWORD *)&v213.right )
      {
        v180 = CHECKPOINT::Get((const struct tagWND *)a1);
      }
      if ( v194 )
      {
        Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
        CHECKPOINT::SetNormalRect(v180, (const struct tagWND *)a1, &v216, *(_WORD *)(*(_QWORD *)&v213.left + 40LL));
      }
      AdvancedWindowPos::UpdateCheckpointForAction((const struct tagWND *)a1, v180, &v217, *(_DWORD *)(a2 + 4));
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      v181 = (*(_DWORD *)a2 & 0x400) == 0;
      if ( (*(_DWORD *)a2 & 0x400) == 0 )
      {
LABEL_444:
        v182 = a2 + 108;
        if ( v181 )
        {
          v182 = 0LL;
        }
        AdvancedWindowPos::SendShellNotificationsForAction(
          (const struct tagWND *)a1,
          v209,
          v210,
          v196,
          (CDwmWindowNotifyBatch *)v215,
          v182);
        if ( (*(_DWORD *)a2 & 0x200) != 0 )
        {
          v183 = *(_DWORD *)(a2 + 4);
          v184 = *(const struct CMonitorTopology **)(a2 + 168);
          RecalcProperty = (__int64 **)CRecalcProp::GetRecalcProperty((const struct tagWND *)a1);
          CRecalcProp::EndApplyWindowAction(RecalcProperty, (struct tagWND *)a1, v184, (v183 & 0x10000) != 0);
          if ( (v183 & 0x10000) != 0 )
          {
            CDwmWindowNotifyBatch::OnRecalcActionApplied(
              (CDwmWindowNotifyBatch *)v215,
              *(_DWORD *)(*(_QWORD *)(a2 + 168) + 12LL),
              1);
          }
        }
        AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, 3);
        goto LABEL_450;
      }
      if ( (*(_DWORD *)(a2 + 108) & 2) != 0 )
      {
        *(_DWORD *)(a2 + 128) = v210;
      }
    }
    v181 = (*(_DWORD *)a2 & 0x400) == 0;
    goto LABEL_444;
  }
  if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
  {
    v152 = 1;
LABEL_419:
    v179 = 0;
    goto LABEL_420;
  }
  v179 = 1;
  if ( IsTopLevelWindow(a1) )
  {
    goto LABEL_419;
  }
LABEL_420:
  if ( v210 == 3 || v209 != 3 )
  {
    if ( !v152 )
    {
LABEL_425:
      if ( v198 )
      {
        DesktopRecalc::AbortApplyWindowAction((DesktopRecalc *)a1, v20);
      }
      AdvancedWindowPos::CompleteDroppedAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v151);
      AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, 2);
      if ( !v179 )
      {
        goto LABEL_451;
      }
    }
  }
  else if ( !v152 )
  {
    AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, v20);
    goto LABEL_425;
  }
LABEL_450:
  v7 = 1;
LABEL_451:
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v215, (__int64)v20);
  return v7;
}
