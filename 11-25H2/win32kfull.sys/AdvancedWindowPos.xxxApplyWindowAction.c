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
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxInitSendValidateMinMaxInfoEx
 */

char __fastcall AdvancedWindowPos::xxxApplyWindowAction(__int64 a1, __int64 a2, unsigned int a3)
{
  const struct AdvancedWindowPos::WindowAction *v6; // r8
  char v7; // r15
  int v8; // eax
  struct AdvancedWindowPos::WindowAction *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  char v13; // di
  char v14; // si
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  int v17; // ecx
  int v18; // eax
  unsigned int v19; // ecx
  WPP_TRACE_CONTROL_BLOCK *v20; // rdx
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
  __int64 v33; // rdx
  char v34; // di
  char v35; // bl
  __int64 v36; // rax
  int v37; // edx
  char v38; // al
  char v39; // di
  char v40; // bl
  __int64 v41; // rax
  char v42; // bl
  struct tagWND *v43; // rdi
  __int64 v44; // rdx
  char v45; // si
  int v46; // ebx
  char v47; // r14
  char v48; // si
  __int64 v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rdx
  struct tagWND *v52; // r8
  int v53; // ecx
  __int64 v54; // rax
  __int64 v55; // rsi
  char v56; // di
  char v57; // bl
  __int64 v58; // rax
  int v59; // r14d
  char v60; // di
  char v61; // bl
  __int64 v62; // rax
  char v63; // di
  char v64; // bl
  __int64 v65; // rax
  int v66; // edi
  __int64 v67; // rdx
  char v68; // di
  char v69; // bl
  __int64 v70; // rax
  char v71; // di
  char v72; // bl
  __int64 v73; // rax
  char v74; // di
  char v75; // bl
  __int64 v76; // rax
  int v77; // esi
  int v78; // edi
  int v79; // ebx
  unsigned int WindowState; // eax
  struct CHECKPOINT *IfValid; // rax
  unsigned int *v82; // rdx
  struct tagRECT v83; // xmm0
  __int64 v84; // rax
  unsigned __int64 v85; // xmm6_8
  char v86; // bl
  char v87; // di
  __int64 v88; // rax
  char v89; // di
  char v90; // bl
  __int64 v91; // rax
  char v92; // r14
  char v93; // si
  __int64 v94; // rax
  bool v95; // r14
  int v96; // eax
  LONG v97; // r8d
  LONG v98; // r9d
  char v99; // al
  LONG bottom; // esi
  LONG right; // ebx
  LONG top; // r14d
  LONG left; // edi
  const char *StateString; // rax
  int v105; // r10d
  void *v106; // r9
  int v107; // r11d
  char v108; // r14
  char v109; // si
  __int64 v110; // rax
  int v111; // edi
  const struct AdvancedWindowPos::WindowAction *v112; // rsi
  CMonitorTopology *v113; // rcx
  struct tagRECT *v114; // rbx
  __int64 v115; // rcx
  __int64 v116; // rdx
  char v117; // di
  char v118; // si
  __int64 v119; // rbx
  __int64 v120; // rax
  char v121; // bl
  int v122; // eax
  unsigned int v123; // esi
  int v124; // edi
  __int64 v125; // rdx
  int v126; // r8d
  char v127; // di
  char v128; // bl
  __int64 v129; // rax
  int v130; // edi
  char v131; // di
  char v132; // bl
  __int64 v133; // rax
  int v134; // edx
  const struct CMonitorTopology::MonitorData *v135; // rdi
  LONG v136; // eax
  CMonitorTopology *v137; // rcx
  __int64 v138; // rdx
  char v139; // di
  char v140; // bl
  __int64 v141; // rax
  unsigned __int8 v142; // r14
  char v143; // bl
  char v144; // di
  __int64 v145; // rax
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
  __int64 v183; // rdx
  CHECKPOINT *v184; // rbx
  bool v185; // zf
  __int64 v186; // rax
  __int64 v187; // rdx
  int v188; // edi
  const struct CMonitorTopology *v189; // rbx
  __int64 **RecalcProperty; // rax
  __int64 v191; // [rsp+40h] [rbp-C0h]
  __int64 v192; // [rsp+48h] [rbp-B8h]
  __int64 v193; // [rsp+50h] [rbp-B0h]
  __int64 v194; // [rsp+58h] [rbp-A8h]
  __int64 v195; // [rsp+60h] [rbp-A0h]
  __int64 v196; // [rsp+68h] [rbp-98h]
  char v197; // [rsp+80h] [rbp-80h]
  bool v198; // [rsp+81h] [rbp-7Fh]
  char v199; // [rsp+82h] [rbp-7Eh]
  char v200; // [rsp+82h] [rbp-7Eh]
  char v201; // [rsp+83h] [rbp-7Dh]
  unsigned __int64 v202; // [rsp+84h] [rbp-7Ch]
  char v203; // [rsp+8Ch] [rbp-74h]
  char v204; // [rsp+8Dh] [rbp-73h]
  char v205; // [rsp+8Dh] [rbp-73h]
  char v206; // [rsp+8Eh] [rbp-72h]
  bool v207; // [rsp+8Eh] [rbp-72h]
  INT v208; // [rsp+90h] [rbp-70h]
  INT v209; // [rsp+90h] [rbp-70h]
  int v210; // [rsp+94h] [rbp-6Ch]
  int v211; // [rsp+94h] [rbp-6Ch]
  bool v212; // [rsp+98h] [rbp-68h]
  unsigned int v213; // [rsp+9Ch] [rbp-64h]
  int v214; // [rsp+A0h] [rbp-60h]
  INT a; // [rsp+A4h] [rbp-5Ch]
  INT aa; // [rsp+A4h] [rbp-5Ch]
  struct tagRECT v217; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v218; // [rsp+B8h] [rbp-48h]
  _BYTE v219[48]; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v220; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v221; // [rsp+100h] [rbp+0h] BYREF
  struct tagRECT v222; // [rsp+110h] [rbp+10h] BYREF
  __int128 v223; // [rsp+120h] [rbp+20h] BYREF
  __int128 v224; // [rsp+130h] [rbp+30h]
  __int64 v225; // [rsp+140h] [rbp+40h]

  Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
  v7 = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = *(_DWORD *)(a2 + 4);
    if ( (v8 & 0x800) != 0 )
    {
      return AdvancedWindowPos::PostAsyncWindowAction((PETHREAD **)a1, (struct tagWND *)a2, v6);
    }
    if ( (v8 & 0x200000) != 0 )
    {
      return AdvancedWindowPos::xxxExpandOwnerTreeAction((__int64 *)a1, (__int128 *)a2, a3);
    }
  }
  *(_BYTE *)(a2 + 176) = 1;
  AdvancedWindowPos::LogApplyWindowActionStart((const struct tagWND *)a1, (unsigned int *)a2, a3);
  v203 = 0;
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v219, (struct tagWND *)a1);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*(_DWORD *)a2 & 8) != 0 )
    {
      v11 = *(_QWORD *)(a2 + 32);
      if ( v11 )
      {
        if ( !PWInsertAfter(v11) )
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
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              *(void **)(UserSessionState + 56744),
              3u,
              4u,
              0xA3u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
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
    AdvancedWindowPos::xxxSetForegroundForWindowAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v10);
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
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v23,
            *(void **)(v24 + 56744),
            3u,
            4u,
            0xA4u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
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
LABEL_329:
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
      CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v219, (__int64)v20);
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
      v203 = 1;
    }
    if ( AdvancedWindowPos::HasFullscreenState((AdvancedWindowPos *)a1, v26) )
    {
      AdvancedWindowPos::UpdateActionForFullScreenWindow((AdvancedWindowPos *)a1, (struct tagWND *)a2, v29);
    }
  }
  v30 = 0x1000000;
  v202 = 0x4000001000000LL;
  v31 = *(_DWORD *)a2 & 0x10;
  v32 = *(_DWORD *)a2 & 8;
  v198 = v32 != 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a2 + 4) & 0x80000) != 0 )
  {
    LODWORD(v202) = 17179667;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v34 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v35 = 0;
    }
    if ( v34 || v35 )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 56744),
        5u,
        4u,
        0xA5u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v30 = 17179667;
  }
  if ( v31 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 || v32 )
    {
      v37 = 786432;
      v38 = 1;
      HIDWORD(v202) = 786432;
      goto LABEL_79;
    }
    v37 = 0x40000;
  }
  else
  {
    v37 = 262160;
    LODWORD(v202) = v30 | 0x10;
    HIDWORD(v202) = 262160;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v39 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v40 = 0;
    }
    if ( v39 || v40 )
    {
      v41 = W32GetUserSessionState(WPP_GLOBAL_Control, 262160LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        v40,
        *(void **)(v41 + 56744),
        5u,
        4u,
        0xA6u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      v37 = 262160;
    }
  }
  v38 = 0;
LABEL_79:
  v197 = v38;
  v42 = v38;
  if ( v32 )
  {
    v43 = (struct tagWND *)PWInsertAfter(*(_QWORD *)(a2 + 32));
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      v45 = v42;
      v197 = v42;
      if ( *(_QWORD *)(a2 + 32) )
      {
        v197 = v42;
        if ( !v43 )
        {
          *(_DWORD *)a2 &= ~8u;
          *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
          v66 = v202 & 0xFFF9DBEC;
          *(_QWORD *)(a2 + 32) = 0LL;
          LODWORD(v202) = v202 & 0xFFF9DBEC;
          v198 = 0;
          goto LABEL_142;
        }
      }
    }
    else
    {
      v45 = v42;
    }
    v46 = v202;
    v204 = v45;
    if ( v198 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v47 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v48 = 0;
      }
      if ( v47 || v48 )
      {
        v49 = *(_QWORD *)(a2 + 32);
        v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v44);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v47,
          v48,
          *(void **)(v50 + 56744),
          5u,
          4u,
          0xA7u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v49);
        v46 = v202;
      }
      if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
      {
        v53 = v46;
        v45 = v204;
        v197 = v204;
        LODWORD(v202) = v46;
        if ( v43 )
        {
          if ( (unsigned __int64)v43 >= 0xFFFFFFFFFFFFFFFEuLL || v43 == (struct tagWND *)1 )
          {
            LODWORD(v202) = v46;
            v197 = v204;
          }
          else
          {
            if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
            {
              v43 = AdvancedWindowPos::ClampExplicitZorderToForeground((AdvancedWindowPos *)a1, v43, v52);
            }
            v55 = *(_QWORD *)v43;
            v53 = v46 | 0x200000;
            HIDWORD(v202) |= 0x400u;
            LOBYTE(v51) = v198;
            *(_QWORD *)&v217.right = *(_QWORD *)(a2 + 32);
            v54 = *(_QWORD *)&v217.right;
            *(_QWORD *)(a2 + 32) = v55;
            LODWORD(v202) = v46 | 0x200000;
            v197 = v204;
            if ( v54 != v55 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v56 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v56 = 0;
              }
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                || (v57 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
              {
                v57 = 0;
              }
              if ( v56 || v57 )
              {
                v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
                WPP_RECORDER_AND_TRACE_SF_qq(
                  WPP_GLOBAL_Control->Logger,
                  v56,
                  v57,
                  *(void **)(v58 + 56744),
                  5u,
                  4u,
                  0xA8u,
                  (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
                  *(_QWORD *)&v217.right,
                  v55);
              }
              v53 = v202;
              v197 = v204;
            }
            v45 = v204;
          }
        }
      }
      else
      {
        v53 = v202;
        v45 = v197;
      }
      v59 = HIDWORD(v202);
      if ( (*(_DWORD *)(a2 + 4) & 8) != 0 )
      {
        v59 = HIDWORD(v202) | 0x400000;
        LODWORD(v202) = v53 | 0x200;
        HIDWORD(v202) |= 0x400000u;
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
          v62 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v60,
            v61,
            *(void **)(v62 + 56744),
            5u,
            4u,
            0xA9u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        }
      }
      goto LABEL_123;
    }
    v66 = v202;
  }
  else
  {
    v66 = v202;
    v45 = v38;
    HIDWORD(v202) = v37;
  }
LABEL_142:
  v197 = v45;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v31 && !v45 )
    {
      v59 = HIDWORD(v202);
    }
    else
    {
      v59 = HIDWORD(v202) | 0x40;
      v202 = __PAIR64__(HIDWORD(v202), v66 | 4u) | 0x4000000000LL;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v68 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v68 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v69 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v69 = 0;
      }
      if ( v68 || v69 )
      {
        v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v67);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v68,
          v69,
          *(void **)(v70 + 56744),
          5u,
          4u,
          0xAAu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
  }
  else
  {
    v59 = HIDWORD(v202) | 0x40;
    v202 = __PAIR64__(HIDWORD(v202), v66 | 4u) | 0x4000000000LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v71 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v71 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v72 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v72 = 0;
    }
    if ( v71 || v72 )
    {
      v73 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v71,
        v72,
        *(void **)(v73 + 56744),
        5u,
        4u,
        0xABu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v197 = v45;
  }
LABEL_123:
  v206 = v45;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    if ( *(_BYTE *)(a2 + 8) )
    {
      LODWORD(v202) = v202 | 0x40;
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
        v65 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v63,
          v64,
          *(void **)(v65 + 56744),
          5u,
          4u,
          0xACu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
    else
    {
      LODWORD(v202) = v202 | 0x80;
      HIDWORD(v202) = v59 | 0x100000;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v74 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v74 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v75 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v75 = 0;
      }
      if ( v74 || v75 )
      {
        v76 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v74,
          v75,
          *(void **)(v76 + 56744),
          5u,
          4u,
          0xADu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
    }
  }
  else
  {
    HIDWORD(v202) = v59 | 1;
  }
  v77 = *(_DWORD *)a2 & 4;
  v78 = *(_DWORD *)a2 & 2;
  v79 = *(_DWORD *)a2 & 0x20;
  v208 = v77;
  v210 = v78;
  a = v79;
  WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)a1);
  v214 = WindowState;
  if ( v79 )
  {
    v213 = *(_DWORD *)(a2 + 40);
  }
  else
  {
    v213 = WindowState;
  }
  IfValid = CHECKPOINT::GetIfValid((struct tagWND *)a1);
  *(_QWORD *)&v217.right = IfValid;
  if ( IfValid )
  {
    v83 = *(struct tagRECT *)((char *)IfValid + 20);
  }
  else
  {
    v83 = *(struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL);
  }
  v84 = *(_QWORD *)(a1 + 40);
  v220 = v83;
  if ( (*(_DWORD *)(v84 + 288) & 0xF) != 2 )
  {
    v222 = v83;
    LogicalToPhysicalInPlaceRect(a1, (__int64)&v220);
    v85 = _mm_srli_si128((__m128i)v83, 8).m128i_u64[0];
    if ( *(_QWORD *)&v83.left != *(_QWORD *)&v220.left || v85 != *(_QWORD *)&v220.right )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v86 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v86 = 0;
      }
      v82 = &WPP_RECORDER_INITIALIZED;
      v87 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v86 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v88 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v86,
          v87,
          *(void **)(v88 + 56744),
          4u,
          4u,
          0xAEu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
        v82 = &WPP_RECORDER_INITIALIZED;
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
        v91 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        LODWORD(v192) = v222.top;
        LODWORD(v191) = v83.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v89,
          v90,
          *(void **)(v91 + 56744),
          5u,
          4u,
          0xAFu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v191,
          v192,
          v85,
          v222.bottom,
          v85 - v83.left,
          v222.bottom - v222.top);
        v82 = &WPP_RECORDER_INITIALIZED;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v92 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v92 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v93 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v93 = 0;
      }
      if ( v92 || v93 )
      {
        v94 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        LODWORD(v196) = v220.bottom - v220.top;
        LODWORD(v195) = v220.right - v220.left;
        LODWORD(v194) = v220.bottom;
        LODWORD(v193) = v220.right;
        LODWORD(v192) = v220.top;
        LODWORD(v191) = v220.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v92,
          v93,
          *(void **)(v94 + 56744),
          5u,
          4u,
          0xB0u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v191,
          v192,
          v193,
          v194,
          v195,
          v196);
      }
      v79 = a;
      v78 = v210;
    }
    v77 = v208;
  }
  v201 = 0;
  v199 = 0;
  v95 = 0;
  v211 = *(_DWORD *)(a2 + 4) & 0x40;
  v221 = 0LL;
  if ( v79 )
  {
    v96 = *(_DWORD *)a2 & 0x40;
    if ( v96 )
    {
      v220 = *(struct tagRECT *)(a2 + 44);
    }
    v95 = v96 != 0;
    v199 = v96 != 0;
    v212 = v96 != 0;
    if ( v78 )
    {
      v199 = v96 != 0;
      if ( v77 )
      {
        v97 = *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 20);
        v82 = (unsigned int *)*(unsigned int *)(a2 + 16);
        v98 = (_DWORD)v82 + *(_DWORD *)(a2 + 24);
        if ( !v213 )
        {
          v220.left = *(_DWORD *)(a2 + 12);
          v220.top = (int)v82;
          v220.right = v97;
          v220.bottom = v98;
          v199 = 1;
          goto LABEL_235;
        }
        v221.left = *(_DWORD *)(a2 + 12);
        v221.top = (int)v82;
        v221.right = v97;
        v221.bottom = v98;
        v201 = 1;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (LOBYTE(v82) = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          LOBYTE(v82) = 0;
        }
        v205 = (char)v82;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v99 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v99 = 0;
        }
        v200 = v99;
        if ( (_BYTE)v82 || v99 )
        {
          W32GetUserSessionState(WPP_GLOBAL_Control, v82);
          bottom = v221.bottom;
          right = v221.right;
          top = v221.top;
          left = v221.left;
          StateString = AdvancedWindowPos::GetStateString(v213);
          LODWORD(v196) = v105;
          LODWORD(v195) = bottom;
          LODWORD(v194) = right;
          LODWORD(v193) = top;
          LODWORD(v192) = left;
          WPP_RECORDER_AND_TRACE_SF_sdddddd(
            WPP_GLOBAL_Control->Logger,
            v205,
            v200,
            v106,
            5u,
            4u,
            0xB1u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
            StateString,
            v192,
            v193,
            v194,
            v195,
            v196,
            v107);
        }
        v95 = v212;
        v199 = v212;
      }
    }
    if ( v95 )
    {
LABEL_235:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v108 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v108 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v109 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v109 = 0;
      }
      if ( v108 || v109 )
      {
        v110 = W32GetUserSessionState(WPP_GLOBAL_Control, v82);
        LODWORD(v196) = v220.bottom - v220.top;
        LODWORD(v195) = v220.right - v220.left;
        LODWORD(v194) = v220.bottom;
        LODWORD(v193) = v220.right;
        LODWORD(v192) = v220.top;
        LODWORD(v191) = v220.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v108,
          v109,
          *(void **)(v110 + 56744),
          5u,
          4u,
          0xB2u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v191,
          v192,
          v193,
          v194,
          v195,
          v196);
      }
      v95 = v199;
    }
  }
  else
  {
    if ( v78 )
    {
      v125 = *(unsigned int *)(a2 + 12);
      v126 = *(_DWORD *)(a2 + 16);
      v220.left = *(_DWORD *)(a2 + 12);
      v220.top = v126;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v127 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v127 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v128 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v128 = 0;
      }
      if ( v127 || v128 )
      {
        v129 = W32GetUserSessionState(WPP_GLOBAL_Control, v125);
        LODWORD(v192) = v220.top;
        LODWORD(v191) = v220.left;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v127,
          v128,
          *(void **)(v129 + 56744),
          5u,
          4u,
          0xB3u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v191,
          v192);
        v126 = v220.top;
        v125 = (unsigned int)v220.left;
      }
      v130 = v202;
    }
    else
    {
      v125 = (unsigned int)_mm_cvtsi128_si32((__m128i)v220);
      v130 = v202 | 2;
      v126 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v220, 4));
      LODWORD(v202) = v202 | 2;
    }
    if ( !v77 )
    {
      v111 = v130 | 1;
      LODWORD(v202) = v111;
      goto LABEL_247;
    }
    v220.right = v125 + *(_DWORD *)(a2 + 20);
    v220.bottom = v126 + *(_DWORD *)(a2 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v131 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v131 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v132 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v132 = 0;
    }
    if ( v131 || v132 )
    {
      v133 = W32GetUserSessionState(WPP_GLOBAL_Control, v125);
      LODWORD(v192) = v220.bottom - v220.top;
      LODWORD(v191) = v220.right - v220.left;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v131,
        v132,
        *(void **)(v133 + 56744),
        5u,
        4u,
        0xB4u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v191,
        v192);
    }
  }
  v111 = v202;
LABEL_247:
  v112 = *(const struct AdvancedWindowPos::WindowAction **)&v217.right;
  if ( v214 == 2 && !v213 && (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)&v217.right + 16LL) &= 0xFFFFFFF5;
  }
  v113 = *(CMonitorTopology **)(a2 + 168);
  v222 = v220;
  *(_QWORD *)&v217.left = CMonitorTopology::MonitorDataFromRect(v113, &v222, 2, 0x12u);
  if ( v201 && (v213 != 2 || v211) )
  {
    v114 = &v221;
    if ( !v95 )
    {
      goto LABEL_255;
    }
  }
  else
  {
    v114 = 0LL;
  }
  v134 = *(_DWORD *)(a2 + 4);
  if ( ((*(_DWORD *)a2 | v134) & 0x180) == 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) != 2 )
    {
      v135 = 0LL;
      if ( (v134 & 0x200) != 0 )
      {
        v136 = *(_DWORD *)(a2 + 100);
        v137 = *(CMonitorTopology **)(a2 + 168);
        v222.top = *(_DWORD *)(a2 + 104);
        v222.bottom = v222.top;
        v222.left = v136;
        v222.right = v136;
        v135 = CMonitorTopology::MonitorDataFromRect(v137, &v222, 2, 0x12u);
      }
      v220 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                *(CMonitorTopology **)(a2 + 168),
                &v222,
                &v220,
                *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                v135);
      if ( v114 )
      {
        *v114 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                   *(CMonitorTopology **)(a2 + 168),
                   &v222,
                   v114,
                   *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                   v135);
      }
    }
    v123 = v202;
    v121 = v199;
    v124 = HIDWORD(v202);
    goto LABEL_305;
  }
LABEL_255:
  AdvancedWindowPos::xxxAdjustRectsForMonitor(
    (struct tagRECT *)a1,
    (WPP_TRACE_CONTROL_BLOCK *)a2,
    v112,
    v114,
    &v220,
    &v217);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 || !IsTopLevelWindow(a1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v143 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v143 = 0;
      }
      v144 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v143 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v145 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v143,
          v144,
          *(void **)(v145 + 56744),
          3u,
          4u,
          0xB5u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
      {
        goto LABEL_450;
      }
LABEL_327:
      if ( v203 )
      {
        DesktopRecalc::AbortApplyWindowAction((DesktopRecalc *)a1, (struct tagWND *)v20);
      }
      goto LABEL_329;
    }
    v197 = v206;
    if ( v198 )
    {
      v115 = *(_QWORD *)(a2 + 32);
      v197 = v206;
      if ( v115 )
      {
        v197 = v206;
        if ( !PWInsertAfter(v115) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v117 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v117 = 0;
          }
          v118 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v117 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v119 = *(_QWORD *)(a2 + 32);
            v120 = W32GetUserSessionState(WPP_GLOBAL_Control, v116);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v117,
              v118,
              *(void **)(v120 + 56744),
              3u,
              4u,
              0xB6u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
              v119);
          }
          *(_QWORD *)(a2 + 32) = 0LL;
          *(_DWORD *)a2 &= ~8u;
          v111 = v202 & 0xFFDFFFFB | 4;
          *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
          v198 = 0;
          HIDWORD(v202) = HIDWORD(v202) & 0xFFFFFBBF | 0x40;
          v197 = v206;
        }
      }
    }
  }
  v121 = 1;
  v122 = v111 | 0x80000;
  v199 = 1;
  v123 = v111 & 0xFFF7FFFC | 0x80000;
  v124 = HIDWORD(v202) | 0x80;
  HIDWORD(v202) |= 0x80u;
  if ( v211 )
  {
    v123 = v122;
  }
  LODWORD(v202) = v123;
LABEL_305:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v146 = v197;
    v202 = __PAIR64__(v124, v123);
    if ( v201 )
    {
      goto LABEL_416;
    }
    goto LABEL_342;
  }
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v142 = v197;
    v146 = v197;
    if ( v201 )
    {
      goto LABEL_349;
    }
LABEL_342:
    v151 = v211;
    goto LABEL_343;
  }
  if ( !v201 )
  {
    v146 = v197;
    if ( v121 )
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
        v149 = W32GetUserSessionState(WPP_GLOBAL_Control, v138);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v147,
          v148,
          *(void **)(v149 + 56744),
          5u,
          4u,
          0xB8u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      v150 = WindowMargins::ExtendRect(
               &v222,
               (struct tagRECT *)a1,
               (const struct tagWND *)&v220,
               (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v217.left + 40LL));
      v146 = v197;
      v220 = *v150;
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
    v141 = W32GetUserSessionState(WPP_GLOBAL_Control, v138);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v139,
      v140,
      *(void **)(v141 + 56744),
      5u,
      4u,
      0xB7u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
  }
  v142 = v197;
  v221 = *WindowMargins::ExtendRect(
            &v222,
            (struct tagRECT *)a1,
            (const struct tagWND *)&v221,
            (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v217.left + 40LL));
LABEL_349:
  v146 = v142;
  if ( v213 != 3 )
  {
    goto LABEL_416;
  }
  v156 = _mm_srli_si128(
           *(__m128i *)WindowMargins::ReduceRect(
                         (WindowMargins *)&v222,
                         (struct tagRECT *)a1,
                         (const struct tagWND *)&v221,
                         (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v217.left + 40LL)),
           8).m128i_u64[0];
  v157 = *(_QWORD *)(*(_QWORD *)&v217.left + 32LL);
  v158 = (_DWORD)v156 == (_DWORD)v157;
  v159 = HIDWORD(v157);
  v207 = v158;
  *(_QWORD *)&v222.left = HIDWORD(v156);
  v218 = v159;
  if ( !v158 )
  {
    v146 = v142;
    if ( HIDWORD(v156) != (_DWORD)v159 )
    {
      goto LABEL_416;
    }
  }
  v225 = 0LL;
  v223 = 0LL;
  v224 = 0LL;
  xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v223, 0LL);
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
      v181 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v179,
        v180,
        *(void **)(v181 + 56744),
        3u,
        4u,
        0xB9u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
    {
      goto LABEL_41;
    }
    goto LABEL_327;
  }
  if ( v198 )
  {
    v160 = *(_QWORD *)(a2 + 32);
    if ( v160 )
    {
      if ( !PWInsertAfter(v160) )
      {
        *(_DWORD *)a2 &= ~8u;
        *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
        LODWORD(v202) = v123 & 0xFFDFFFFB | 4;
        HIDWORD(v202) = HIDWORD(v202) & 0xFFFFFBBF | 0x40;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
    }
  }
  v161 = DWORD2(v224);
  v162 = HIDWORD(v224);
  v209 = HIDWORD(v224);
  aa = DWORD2(v224);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) == 2 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
    v20 = *(WPP_TRACE_CONTROL_BLOCK **)&v217.left;
    v164 = WindowDpiLastNotify;
    v165 = *(unsigned __int16 *)(*(_QWORD *)&v217.left + 40LL);
    if ( WindowDpiLastNotify != (_WORD)v165 )
    {
      aa = EngMulDiv(aa, *(unsigned __int16 *)(*(_QWORD *)&v217.left + 40LL), WindowDpiLastNotify);
      v209 = EngMulDiv(v209, v165, v164);
      v20 = WPP_GLOBAL_Control;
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
        v169 = W32GetUserSessionState(v166, WPP_GLOBAL_Control);
        LODWORD(v192) = v165;
        LODWORD(v191) = v164;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v167,
          v168,
          *(void **)(v169 + 56744),
          5u,
          4u,
          0xBAu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v191,
          v192);
      }
    }
    v162 = v209;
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
    v172 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
    LODWORD(v192) = v162;
    LODWORD(v191) = v161;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v170,
      v171,
      *(void **)(v172 + 56744),
      5u,
      4u,
      0xBBu,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v191,
      v192);
  }
  if ( v207 && v221.right - v221.left < v161 )
  {
    v221.left = v221.right - v161;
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
      v175 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v173,
        v174,
        *(void **)(v175 + 56744),
        5u,
        4u,
        0xBCu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
  }
  v146 = v197;
  if ( v222.left == (_DWORD)v218 && v221.bottom - v221.top < v162 )
  {
    v221.top = v221.bottom - v162;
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
      v178 = W32GetUserSessionState(WPP_GLOBAL_Control, (unsigned int)(v221.bottom - v162));
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v176,
        v177,
        *(void **)(v178 + 56744),
        5u,
        4u,
        0xBDu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v146 = v197;
  }
LABEL_416:
  v151 = v211;
  if ( !v211 )
  {
    v152 = &v221;
    goto LABEL_344;
  }
LABEL_343:
  v152 = 0LL;
LABEL_344:
  updated = AdvancedWindowPos::xxxUpdatePosAndStateForAction(
              a1,
              v214,
              v213,
              v202,
              HIDWORD(v202),
              v146,
              v152,
              v199,
              &v220,
              a2);
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() || updated )
  {
    if ( v213 )
    {
      if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
        && (*(_DWORD *)(a2 + 4) & 1) != 0
        && v151 )
      {
        v221 = *WindowMargins::ExtendRect(
                  &v222,
                  (struct tagRECT *)a1,
                  (const struct tagWND *)&v221,
                  (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v217.left + 40LL));
      }
      v184 = *(CHECKPOINT **)&v217.right;
      if ( !*(_QWORD *)&v217.right )
      {
        v184 = CHECKPOINT::Get((const struct tagWND *)a1, v183);
      }
      if ( v199 )
      {
        Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
        CHECKPOINT::SetNormalRect(v184, (const struct tagWND *)a1, &v220, *(_WORD *)(*(_QWORD *)&v217.left + 40LL));
      }
      AdvancedWindowPos::UpdateCheckpointForAction((const struct tagWND *)a1, v184, &v221, *(_DWORD *)(a2 + 4));
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      v185 = (*(_DWORD *)a2 & 0x400) == 0;
      if ( (*(_DWORD *)a2 & 0x400) == 0 )
      {
LABEL_444:
        v186 = a2 + 108;
        if ( v185 )
        {
          v186 = 0LL;
        }
        AdvancedWindowPos::SendShellNotificationsForAction(
          (const struct tagWND *)a1,
          v213,
          v214,
          v201,
          (CDwmWindowNotifyBatch *)v219,
          v186);
        if ( (*(_DWORD *)a2 & 0x200) != 0 )
        {
          v188 = *(_DWORD *)(a2 + 4);
          v189 = *(const struct CMonitorTopology **)(a2 + 168);
          RecalcProperty = (__int64 **)CRecalcProp::GetRecalcProperty((const struct tagWND *)a1, v187);
          CRecalcProp::EndApplyWindowAction(RecalcProperty, (struct tagWND *)a1, v189, (v188 & 0x10000) != 0);
          if ( (v188 & 0x10000) != 0 )
          {
            CDwmWindowNotifyBatch::OnRecalcActionApplied(
              (CDwmWindowNotifyBatch *)v219,
              *(_DWORD *)(*(_QWORD *)(a2 + 168) + 12LL),
              1);
          }
        }
        AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, 3);
        goto LABEL_450;
      }
      if ( (*(_DWORD *)(a2 + 108) & 2) != 0 )
      {
        *(_DWORD *)(a2 + 128) = v214;
      }
    }
    v185 = (*(_DWORD *)a2 & 0x400) == 0;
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
  if ( v214 == 3 || v213 != 3 )
  {
    if ( !v155 )
    {
LABEL_425:
      if ( v203 )
      {
        DesktopRecalc::AbortApplyWindowAction((DesktopRecalc *)a1, (struct tagWND *)v20);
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
    AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, (struct tagWND *)v20);
    goto LABEL_425;
  }
LABEL_450:
  v7 = 1;
LABEL_451:
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v219, (__int64)v20);
  return v7;
}
