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
  __int64 v100; // rax
  LONG bottom; // esi
  LONG right; // ebx
  LONG top; // r14d
  LONG left; // edi
  __int64 v105; // rdx
  __int64 v106; // r8
  const char *StateString; // rax
  int v108; // r10d
  void *v109; // r9
  int v110; // r11d
  char v111; // r14
  char v112; // si
  __int64 v113; // rax
  int v114; // edi
  const struct AdvancedWindowPos::WindowAction *v115; // rsi
  CMonitorTopology *v116; // rcx
  struct tagRECT *v117; // rbx
  __int64 v118; // rcx
  __int64 v119; // rdx
  char v120; // di
  char v121; // si
  __int64 v122; // rbx
  __int64 v123; // rax
  char v124; // bl
  int v125; // eax
  unsigned int v126; // esi
  int v127; // edi
  __int64 v128; // rdx
  int v129; // r8d
  char v130; // di
  char v131; // bl
  __int64 v132; // rax
  int v133; // edi
  char v134; // di
  char v135; // bl
  __int64 v136; // rax
  int v137; // edx
  const struct CMonitorTopology::MonitorData *v138; // rdi
  LONG v139; // eax
  CMonitorTopology *v140; // rcx
  __int64 v141; // rdx
  char v142; // di
  char v143; // bl
  __int64 v144; // rax
  unsigned __int8 v145; // r14
  char v146; // bl
  char v147; // di
  __int64 v148; // rax
  unsigned __int8 v149; // cl
  char v150; // di
  char v151; // bl
  __int64 v152; // rax
  struct tagRECT *v153; // rax
  int v154; // esi
  struct tagRECT *v155; // rax
  char updated; // bl
  struct AdvancedWindowPos::WindowAction *v157; // r8
  char v158; // r9
  unsigned __int64 v159; // xmm0_8
  unsigned __int64 v160; // r8
  bool v161; // al
  unsigned __int64 v162; // r8
  __int64 v163; // rcx
  int v164; // esi
  int v165; // r14d
  unsigned __int16 WindowDpiLastNotify; // ax
  unsigned __int16 v167; // si
  INT v168; // r14d
  __int64 v169; // rcx
  char v170; // di
  char v171; // bl
  __int64 v172; // rax
  char v173; // di
  char v174; // bl
  __int64 v175; // rax
  char v176; // di
  char v177; // bl
  __int64 v178; // rax
  char v179; // di
  char v180; // bl
  __int64 v181; // rax
  char v182; // bl
  char v183; // di
  __int64 v184; // rax
  char v185; // bl
  __int64 v186; // rdx
  CHECKPOINT *v187; // rbx
  bool v188; // zf
  __int64 v189; // rax
  __int64 v190; // rdx
  int v191; // edi
  const struct CMonitorTopology *v192; // rbx
  __int64 **RecalcProperty; // rax
  __int64 v194; // [rsp+40h] [rbp-C0h]
  __int64 v195; // [rsp+48h] [rbp-B8h]
  __int64 v196; // [rsp+50h] [rbp-B0h]
  __int64 v197; // [rsp+58h] [rbp-A8h]
  __int64 v198; // [rsp+60h] [rbp-A0h]
  __int64 v199; // [rsp+68h] [rbp-98h]
  char v200; // [rsp+80h] [rbp-80h]
  bool v201; // [rsp+81h] [rbp-7Fh]
  char v202; // [rsp+82h] [rbp-7Eh]
  char v203; // [rsp+82h] [rbp-7Eh]
  char v204; // [rsp+83h] [rbp-7Dh]
  unsigned __int64 v205; // [rsp+84h] [rbp-7Ch]
  char v206; // [rsp+8Ch] [rbp-74h]
  char v207; // [rsp+8Dh] [rbp-73h]
  char v208; // [rsp+8Dh] [rbp-73h]
  char v209; // [rsp+8Eh] [rbp-72h]
  bool v210; // [rsp+8Eh] [rbp-72h]
  INT v211; // [rsp+90h] [rbp-70h]
  INT v212; // [rsp+90h] [rbp-70h]
  int v213; // [rsp+94h] [rbp-6Ch]
  int v214; // [rsp+94h] [rbp-6Ch]
  bool v215; // [rsp+98h] [rbp-68h]
  unsigned int v216; // [rsp+9Ch] [rbp-64h]
  int v217; // [rsp+A0h] [rbp-60h]
  INT a; // [rsp+A4h] [rbp-5Ch]
  INT aa; // [rsp+A4h] [rbp-5Ch]
  struct tagRECT v220; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v221; // [rsp+B8h] [rbp-48h]
  _BYTE v222[48]; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v223; // [rsp+F0h] [rbp-10h] BYREF
  struct tagRECT v224; // [rsp+100h] [rbp+0h] BYREF
  struct tagRECT v225; // [rsp+110h] [rbp+10h] BYREF
  __int128 v226; // [rsp+120h] [rbp+20h] BYREF
  __int128 v227; // [rsp+130h] [rbp+30h]
  __int64 v228; // [rsp+140h] [rbp+40h]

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
  v206 = 0;
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v222, (struct tagWND *)a1);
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
      CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v222, (__int64)v20);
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
      v206 = 1;
    }
    if ( AdvancedWindowPos::HasFullscreenState((AdvancedWindowPos *)a1, v26) )
    {
      AdvancedWindowPos::UpdateActionForFullScreenWindow((AdvancedWindowPos *)a1, (struct tagWND *)a2, v29);
    }
  }
  v30 = 0x1000000;
  v205 = 0x4000001000000LL;
  v31 = *(_DWORD *)a2 & 0x10;
  v32 = *(_DWORD *)a2 & 8;
  v201 = v32 != 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a2 + 4) & 0x80000) != 0 )
  {
    LODWORD(v205) = 17179667;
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
      HIDWORD(v205) = 786432;
      goto LABEL_79;
    }
    v37 = 0x40000;
  }
  else
  {
    v37 = 262160;
    LODWORD(v205) = v30 | 0x10;
    HIDWORD(v205) = 262160;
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
  v200 = v38;
  v42 = v38;
  if ( v32 )
  {
    v43 = (struct tagWND *)PWInsertAfter(*(_QWORD *)(a2 + 32));
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      v45 = v42;
      v200 = v42;
      if ( *(_QWORD *)(a2 + 32) )
      {
        v200 = v42;
        if ( !v43 )
        {
          *(_DWORD *)a2 &= ~8u;
          *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
          v66 = v205 & 0xFFF9DBEC;
          *(_QWORD *)(a2 + 32) = 0LL;
          LODWORD(v205) = v205 & 0xFFF9DBEC;
          v201 = 0;
          goto LABEL_142;
        }
      }
    }
    else
    {
      v45 = v42;
    }
    v46 = v205;
    v207 = v45;
    if ( v201 )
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
        v46 = v205;
      }
      if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
      {
        v53 = v46;
        v45 = v207;
        v200 = v207;
        LODWORD(v205) = v46;
        if ( v43 )
        {
          if ( (unsigned __int64)v43 >= 0xFFFFFFFFFFFFFFFEuLL || v43 == (struct tagWND *)1 )
          {
            LODWORD(v205) = v46;
            v200 = v207;
          }
          else
          {
            if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
            {
              v43 = AdvancedWindowPos::ClampExplicitZorderToForeground((AdvancedWindowPos *)a1, v43, v52);
            }
            v55 = *(_QWORD *)v43;
            v53 = v46 | 0x200000;
            HIDWORD(v205) |= 0x400u;
            LOBYTE(v51) = v201;
            *(_QWORD *)&v220.right = *(_QWORD *)(a2 + 32);
            v54 = *(_QWORD *)&v220.right;
            *(_QWORD *)(a2 + 32) = v55;
            LODWORD(v205) = v46 | 0x200000;
            v200 = v207;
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
                  *(_QWORD *)&v220.right,
                  v55);
              }
              v53 = v205;
              v200 = v207;
            }
            v45 = v207;
          }
        }
      }
      else
      {
        v53 = v205;
        v45 = v200;
      }
      v59 = HIDWORD(v205);
      if ( (*(_DWORD *)(a2 + 4) & 8) != 0 )
      {
        v59 = HIDWORD(v205) | 0x400000;
        LODWORD(v205) = v53 | 0x200;
        HIDWORD(v205) |= 0x400000u;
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
    v66 = v205;
  }
  else
  {
    v66 = v205;
    v45 = v38;
    HIDWORD(v205) = v37;
  }
LABEL_142:
  v200 = v45;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v31 && !v45 )
    {
      v59 = HIDWORD(v205);
    }
    else
    {
      v59 = HIDWORD(v205) | 0x40;
      v205 = __PAIR64__(HIDWORD(v205), v66 | 4u) | 0x4000000000LL;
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
    v59 = HIDWORD(v205) | 0x40;
    v205 = __PAIR64__(HIDWORD(v205), v66 | 4u) | 0x4000000000LL;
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
    v200 = v45;
  }
LABEL_123:
  v209 = v45;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    if ( *(_BYTE *)(a2 + 8) )
    {
      LODWORD(v205) = v205 | 0x40;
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
      LODWORD(v205) = v205 | 0x80;
      HIDWORD(v205) = v59 | 0x100000;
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
    HIDWORD(v205) = v59 | 1;
  }
  v77 = *(_DWORD *)a2 & 4;
  v78 = *(_DWORD *)a2 & 2;
  v79 = *(_DWORD *)a2 & 0x20;
  v211 = v77;
  v213 = v78;
  a = v79;
  WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)a1);
  v217 = WindowState;
  if ( v79 )
  {
    v216 = *(_DWORD *)(a2 + 40);
  }
  else
  {
    v216 = WindowState;
  }
  IfValid = CHECKPOINT::GetIfValid((struct tagWND *)a1);
  *(_QWORD *)&v220.right = IfValid;
  if ( IfValid )
  {
    v83 = *(struct tagRECT *)((char *)IfValid + 20);
  }
  else
  {
    v83 = *(struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL);
  }
  v84 = *(_QWORD *)(a1 + 40);
  v223 = v83;
  if ( (*(_DWORD *)(v84 + 288) & 0xF) != 2 )
  {
    v225 = v83;
    LogicalToPhysicalInPlaceRect(a1, (__int64)&v223);
    v85 = _mm_srli_si128((__m128i)v83, 8).m128i_u64[0];
    if ( *(_QWORD *)&v83.left != *(_QWORD *)&v223.left || v85 != *(_QWORD *)&v223.right )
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
        LODWORD(v195) = v225.top;
        LODWORD(v194) = v83.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v89,
          v90,
          *(void **)(v91 + 56744),
          5u,
          4u,
          0xAFu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v194,
          v195,
          v85,
          v225.bottom,
          v85 - v83.left,
          v225.bottom - v225.top);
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
        LODWORD(v199) = v223.bottom - v223.top;
        LODWORD(v198) = v223.right - v223.left;
        LODWORD(v197) = v223.bottom;
        LODWORD(v196) = v223.right;
        LODWORD(v195) = v223.top;
        LODWORD(v194) = v223.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v92,
          v93,
          *(void **)(v94 + 56744),
          5u,
          4u,
          0xB0u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v194,
          v195,
          v196,
          v197,
          v198,
          v199);
      }
      v79 = a;
      v78 = v213;
    }
    v77 = v211;
  }
  v204 = 0;
  v202 = 0;
  v95 = 0;
  v214 = *(_DWORD *)(a2 + 4) & 0x40;
  v224 = 0LL;
  if ( v79 )
  {
    v96 = *(_DWORD *)a2 & 0x40;
    if ( v96 )
    {
      v223 = *(struct tagRECT *)(a2 + 44);
    }
    v95 = v96 != 0;
    v202 = v96 != 0;
    v215 = v96 != 0;
    if ( v78 )
    {
      v202 = v96 != 0;
      if ( v77 )
      {
        v97 = *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 20);
        v82 = (unsigned int *)*(unsigned int *)(a2 + 16);
        v98 = (_DWORD)v82 + *(_DWORD *)(a2 + 24);
        if ( !v216 )
        {
          v223.left = *(_DWORD *)(a2 + 12);
          v223.top = (int)v82;
          v223.right = v97;
          v223.bottom = v98;
          v202 = 1;
          goto LABEL_235;
        }
        v224.left = *(_DWORD *)(a2 + 12);
        v224.top = (int)v82;
        v224.right = v97;
        v224.bottom = v98;
        v204 = 1;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (LOBYTE(v82) = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          LOBYTE(v82) = 0;
        }
        v208 = (char)v82;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v99 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v99 = 0;
        }
        v203 = v99;
        if ( (_BYTE)v82 || v99 )
        {
          v100 = W32GetUserSessionState(WPP_GLOBAL_Control, v82);
          bottom = v224.bottom;
          right = v224.right;
          top = v224.top;
          left = v224.left;
          StateString = AdvancedWindowPos::GetStateString(v216, v105, v106, *(_QWORD *)(v100 + 56744));
          LODWORD(v199) = v108;
          LODWORD(v198) = bottom;
          LODWORD(v197) = right;
          LODWORD(v196) = top;
          LODWORD(v195) = left;
          WPP_RECORDER_AND_TRACE_SF_sdddddd(
            WPP_GLOBAL_Control->Logger,
            v208,
            v203,
            v109,
            5u,
            4u,
            0xB1u,
            (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
            StateString,
            v195,
            v196,
            v197,
            v198,
            v199,
            v110);
        }
        v95 = v215;
        v202 = v215;
      }
    }
    if ( v95 )
    {
LABEL_235:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v111 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v111 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v112 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v112 = 0;
      }
      if ( v111 || v112 )
      {
        v113 = W32GetUserSessionState(WPP_GLOBAL_Control, v82);
        LODWORD(v199) = v223.bottom - v223.top;
        LODWORD(v198) = v223.right - v223.left;
        LODWORD(v197) = v223.bottom;
        LODWORD(v196) = v223.right;
        LODWORD(v195) = v223.top;
        LODWORD(v194) = v223.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v111,
          v112,
          *(void **)(v113 + 56744),
          5u,
          4u,
          0xB2u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v194,
          v195,
          v196,
          v197,
          v198,
          v199);
      }
      v95 = v202;
    }
  }
  else
  {
    if ( v78 )
    {
      v128 = *(unsigned int *)(a2 + 12);
      v129 = *(_DWORD *)(a2 + 16);
      v223.left = *(_DWORD *)(a2 + 12);
      v223.top = v129;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v130 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v130 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v131 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v131 = 0;
      }
      if ( v130 || v131 )
      {
        v132 = W32GetUserSessionState(WPP_GLOBAL_Control, v128);
        LODWORD(v195) = v223.top;
        LODWORD(v194) = v223.left;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v130,
          v131,
          *(void **)(v132 + 56744),
          5u,
          4u,
          0xB3u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v194,
          v195);
        v129 = v223.top;
        v128 = (unsigned int)v223.left;
      }
      v133 = v205;
    }
    else
    {
      v128 = (unsigned int)_mm_cvtsi128_si32((__m128i)v223);
      v133 = v205 | 2;
      v129 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v223, 4));
      LODWORD(v205) = v205 | 2;
    }
    if ( !v77 )
    {
      v114 = v133 | 1;
      LODWORD(v205) = v114;
      goto LABEL_247;
    }
    v223.right = v128 + *(_DWORD *)(a2 + 20);
    v223.bottom = v129 + *(_DWORD *)(a2 + 24);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v134 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v134 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v135 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v135 = 0;
    }
    if ( v134 || v135 )
    {
      v136 = W32GetUserSessionState(WPP_GLOBAL_Control, v128);
      LODWORD(v195) = v223.bottom - v223.top;
      LODWORD(v194) = v223.right - v223.left;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v134,
        v135,
        *(void **)(v136 + 56744),
        5u,
        4u,
        0xB4u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
        v194,
        v195);
    }
  }
  v114 = v205;
LABEL_247:
  v115 = *(const struct AdvancedWindowPos::WindowAction **)&v220.right;
  if ( v217 == 2 && !v216 && (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)&v220.right + 16LL) &= 0xFFFFFFF5;
  }
  v116 = *(CMonitorTopology **)(a2 + 168);
  v225 = v223;
  *(_QWORD *)&v220.left = CMonitorTopology::MonitorDataFromRect(v116, &v225, 2, 0x12u);
  if ( v204 && (v216 != 2 || v214) )
  {
    v117 = &v224;
    if ( !v95 )
    {
      goto LABEL_255;
    }
  }
  else
  {
    v117 = 0LL;
  }
  v137 = *(_DWORD *)(a2 + 4);
  if ( ((*(_DWORD *)a2 | v137) & 0x180) == 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) != 2 )
    {
      v138 = 0LL;
      if ( (v137 & 0x200) != 0 )
      {
        v139 = *(_DWORD *)(a2 + 100);
        v140 = *(CMonitorTopology **)(a2 + 168);
        v225.top = *(_DWORD *)(a2 + 104);
        v225.bottom = v225.top;
        v225.left = v139;
        v225.right = v139;
        v138 = CMonitorTopology::MonitorDataFromRect(v140, &v225, 2, 0x12u);
      }
      v223 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                *(CMonitorTopology **)(a2 + 168),
                &v225,
                &v223,
                *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                v138);
      if ( v117 )
      {
        *v117 = *CMonitorTopology::PhysicalToLogicalDPIRect(
                   *(CMonitorTopology **)(a2 + 168),
                   &v225,
                   v117,
                   *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL),
                   v138);
      }
    }
    v126 = v205;
    v124 = v202;
    v127 = HIDWORD(v205);
    goto LABEL_305;
  }
LABEL_255:
  AdvancedWindowPos::xxxAdjustRectsForMonitor(
    (struct tagRECT *)a1,
    (WPP_TRACE_CONTROL_BLOCK *)a2,
    v115,
    v117,
    &v223,
    &v220);
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 || !IsTopLevelWindow(a1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v146 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v146 = 0;
      }
      v147 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v146 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v148 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v146,
          v147,
          *(void **)(v148 + 56744),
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
      if ( v206 )
      {
        DesktopRecalc::AbortApplyWindowAction((DesktopRecalc *)a1, (struct tagWND *)v20);
      }
      goto LABEL_329;
    }
    v200 = v209;
    if ( v201 )
    {
      v118 = *(_QWORD *)(a2 + 32);
      v200 = v209;
      if ( v118 )
      {
        v200 = v209;
        if ( !PWInsertAfter(v118) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v120 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v120 = 0;
          }
          v121 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v120 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v122 = *(_QWORD *)(a2 + 32);
            v123 = W32GetUserSessionState(WPP_GLOBAL_Control, v119);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v120,
              v121,
              *(void **)(v123 + 56744),
              3u,
              4u,
              0xB6u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
              v122);
          }
          *(_QWORD *)(a2 + 32) = 0LL;
          *(_DWORD *)a2 &= ~8u;
          v114 = v205 & 0xFFDFFFFB | 4;
          *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
          v201 = 0;
          HIDWORD(v205) = HIDWORD(v205) & 0xFFFFFBBF | 0x40;
          v200 = v209;
        }
      }
    }
  }
  v124 = 1;
  v125 = v114 | 0x80000;
  v202 = 1;
  v126 = v114 & 0xFFF7FFFC | 0x80000;
  v127 = HIDWORD(v205) | 0x80;
  HIDWORD(v205) |= 0x80u;
  if ( v214 )
  {
    v126 = v125;
  }
  LODWORD(v205) = v126;
LABEL_305:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v149 = v200;
    v205 = __PAIR64__(v127, v126);
    if ( v204 )
    {
      goto LABEL_416;
    }
    goto LABEL_342;
  }
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v145 = v200;
    v149 = v200;
    if ( v204 )
    {
      goto LABEL_349;
    }
LABEL_342:
    v154 = v214;
    goto LABEL_343;
  }
  if ( !v204 )
  {
    v149 = v200;
    if ( v124 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v150 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v150 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v151 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v151 = 0;
      }
      if ( v150 || v151 )
      {
        v152 = W32GetUserSessionState(WPP_GLOBAL_Control, v141);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v150,
          v151,
          *(void **)(v152 + 56744),
          5u,
          4u,
          0xB8u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      v153 = WindowMargins::ExtendRect(
               &v225,
               (struct tagRECT *)a1,
               (const struct tagWND *)&v223,
               (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v220.left + 40LL));
      v149 = v200;
      v223 = *v153;
    }
    goto LABEL_342;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v142 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v142 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v143 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v143 = 0;
  }
  if ( v142 || v143 )
  {
    v144 = W32GetUserSessionState(WPP_GLOBAL_Control, v141);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v142,
      v143,
      *(void **)(v144 + 56744),
      5u,
      4u,
      0xB7u,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
  }
  v145 = v200;
  v224 = *WindowMargins::ExtendRect(
            &v225,
            (struct tagRECT *)a1,
            (const struct tagWND *)&v224,
            (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v220.left + 40LL));
LABEL_349:
  v149 = v145;
  if ( v216 != 3 )
  {
    goto LABEL_416;
  }
  v159 = _mm_srli_si128(
           *(__m128i *)WindowMargins::ReduceRect(
                         (WindowMargins *)&v225,
                         (struct tagRECT *)a1,
                         (const struct tagWND *)&v224,
                         (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v220.left + 40LL)),
           8).m128i_u64[0];
  v160 = *(_QWORD *)(*(_QWORD *)&v220.left + 32LL);
  v161 = (_DWORD)v159 == (_DWORD)v160;
  v162 = HIDWORD(v160);
  v210 = v161;
  *(_QWORD *)&v225.left = HIDWORD(v159);
  v221 = v162;
  if ( !v161 )
  {
    v149 = v145;
    if ( HIDWORD(v159) != (_DWORD)v162 )
    {
      goto LABEL_416;
    }
  }
  v228 = 0LL;
  v226 = 0LL;
  v227 = 0LL;
  xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v226, 0LL);
  if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 || !IsTopLevelWindow(a1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v182 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v182 = 0;
    }
    v183 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v182 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v184 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v182,
        v183,
        *(void **)(v184 + 56744),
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
  if ( v201 )
  {
    v163 = *(_QWORD *)(a2 + 32);
    if ( v163 )
    {
      if ( !PWInsertAfter(v163) )
      {
        *(_DWORD *)a2 &= ~8u;
        *(_DWORD *)(a2 + 4) &= 0xFFF7FFF7;
        LODWORD(v205) = v126 & 0xFFDFFFFB | 4;
        HIDWORD(v205) = HIDWORD(v205) & 0xFFFFFBBF | 0x40;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
    }
  }
  v164 = DWORD2(v227);
  v165 = HIDWORD(v227);
  v212 = HIDWORD(v227);
  aa = DWORD2(v227);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) & 0xF) == 2 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
    v20 = *(WPP_TRACE_CONTROL_BLOCK **)&v220.left;
    v167 = WindowDpiLastNotify;
    v168 = *(unsigned __int16 *)(*(_QWORD *)&v220.left + 40LL);
    if ( WindowDpiLastNotify != (_WORD)v168 )
    {
      aa = EngMulDiv(aa, *(unsigned __int16 *)(*(_QWORD *)&v220.left + 40LL), WindowDpiLastNotify);
      v212 = EngMulDiv(v212, v168, v167);
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v169 = WPP_GLOBAL_Control->Flags[0], (v169 & 8) == 0)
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
        v172 = W32GetUserSessionState(v169, WPP_GLOBAL_Control);
        LODWORD(v195) = v168;
        LODWORD(v194) = v167;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v170,
          v171,
          *(void **)(v172 + 56744),
          5u,
          4u,
          0xBAu,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v194,
          v195);
      }
    }
    v165 = v212;
    v164 = aa;
  }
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
    LODWORD(v195) = v165;
    LODWORD(v194) = v164;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v173,
      v174,
      *(void **)(v175 + 56744),
      5u,
      4u,
      0xBBu,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v194,
      v195);
  }
  if ( v210 && v224.right - v224.left < v164 )
  {
    v224.left = v224.right - v164;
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
      v178 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v176,
        v177,
        *(void **)(v178 + 56744),
        5u,
        4u,
        0xBCu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
  }
  v149 = v200;
  if ( v225.left == (_DWORD)v221 && v224.bottom - v224.top < v165 )
  {
    v224.top = v224.bottom - v165;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v179 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v179 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v180 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v180 = 0;
    }
    if ( v179 || v180 )
    {
      v181 = W32GetUserSessionState(WPP_GLOBAL_Control, (unsigned int)(v224.bottom - v165));
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v179,
        v180,
        *(void **)(v181 + 56744),
        5u,
        4u,
        0xBDu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v149 = v200;
  }
LABEL_416:
  v154 = v214;
  if ( !v214 )
  {
    v155 = &v224;
    goto LABEL_344;
  }
LABEL_343:
  v155 = 0LL;
LABEL_344:
  updated = AdvancedWindowPos::xxxUpdatePosAndStateForAction(
              a1,
              v217,
              v216,
              v205,
              HIDWORD(v205),
              v149,
              v155,
              v202,
              &v223,
              a2);
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() || updated )
  {
    if ( v216 )
    {
      if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
        && (*(_DWORD *)(a2 + 4) & 1) != 0
        && v154 )
      {
        v224 = *WindowMargins::ExtendRect(
                  &v225,
                  (struct tagRECT *)a1,
                  (const struct tagWND *)&v224,
                  (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)&v220.left + 40LL));
      }
      v187 = *(CHECKPOINT **)&v220.right;
      if ( !*(_QWORD *)&v220.right )
      {
        v187 = CHECKPOINT::Get((const struct tagWND *)a1, v186);
      }
      if ( v202 )
      {
        Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
        CHECKPOINT::SetNormalRect(v187, (const struct tagWND *)a1, &v223, *(_WORD *)(*(_QWORD *)&v220.left + 40LL));
      }
      AdvancedWindowPos::UpdateCheckpointForAction((const struct tagWND *)a1, v187, &v224, *(_DWORD *)(a2 + 4));
    }
    if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
    {
      v188 = (*(_DWORD *)a2 & 0x400) == 0;
      if ( (*(_DWORD *)a2 & 0x400) == 0 )
      {
LABEL_444:
        v189 = a2 + 108;
        if ( v188 )
        {
          v189 = 0LL;
        }
        AdvancedWindowPos::SendShellNotificationsForAction(
          (const struct tagWND *)a1,
          v216,
          v217,
          v204,
          (CDwmWindowNotifyBatch *)v222,
          v189);
        if ( (*(_DWORD *)a2 & 0x200) != 0 )
        {
          v191 = *(_DWORD *)(a2 + 4);
          v192 = *(const struct CMonitorTopology **)(a2 + 168);
          RecalcProperty = (__int64 **)CRecalcProp::GetRecalcProperty((const struct tagWND *)a1, v190);
          CRecalcProp::EndApplyWindowAction(RecalcProperty, (struct tagWND *)a1, v192, (v191 & 0x10000) != 0);
          if ( (v191 & 0x10000) != 0 )
          {
            CDwmWindowNotifyBatch::OnRecalcActionApplied(
              (CDwmWindowNotifyBatch *)v222,
              *(_DWORD *)(*(_QWORD *)(a2 + 168) + 12LL),
              1);
          }
        }
        AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, 3);
        goto LABEL_450;
      }
      if ( (*(_DWORD *)(a2 + 108) & 2) != 0 )
      {
        *(_DWORD *)(a2 + 128) = v217;
      }
    }
    v188 = (*(_DWORD *)a2 & 0x400) == 0;
    goto LABEL_444;
  }
  if ( *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
  {
    v158 = 1;
LABEL_419:
    v185 = 0;
    goto LABEL_420;
  }
  v185 = 1;
  if ( IsTopLevelWindow(a1) )
  {
    goto LABEL_419;
  }
LABEL_420:
  if ( v217 == 3 || v216 != 3 )
  {
    if ( !v158 )
    {
LABEL_425:
      if ( v206 )
      {
        DesktopRecalc::AbortApplyWindowAction((DesktopRecalc *)a1, (struct tagWND *)v20);
      }
      AdvancedWindowPos::CompleteDroppedAction((AdvancedWindowPos *)a1, (struct tagWND *)a2, v157);
      AdvancedWindowPos::LogApplyWindowActionEnd((const struct tagWND *)a1, 2);
      if ( !v185 )
      {
        goto LABEL_451;
      }
    }
  }
  else if ( !v158 )
  {
    AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)a1, (struct tagWND *)v20);
    goto LABEL_425;
  }
LABEL_450:
  v7 = 1;
LABEL_451:
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v222, (__int64)v20);
  return v7;
}
