/*
 * XREFs of ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callers:
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?GetResultString@CRecalcContext@@QEAAPEBDXZ
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?SetPreviousMonitorData@CWindowAction@AdvancedWindowPos@@QEAAXPEBUMonitorData@CMonitorTopology@@PEAUtagWND@@@Z
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     IsImmersiveBand
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddd
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

char __fastcall CRecalcProp::xxxProcessPendingRecalcState(
        CRecalcProp *this,
        struct CRecalcState *a2,
        char a3,
        struct CRecalcContext *a4)
{
  __int64 v4; // rbx
  char v7; // r15
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct tagWND *v11; // r8
  int v12; // r9d
  int v13; // r14d
  char v14; // di
  char v15; // bl
  __int64 v16; // rax
  unsigned __int16 *v17; // rdi
  __int64 *CurrentMonitorDataFromId; // rax
  __int64 v19; // rcx
  CMonitorTopology *Current; // rax
  struct tagRECT v21; // xmm6
  const struct tagWND *v22; // rdx
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rdx
  char v25; // al
  int v26; // edi
  int v27; // r14d
  int v28; // ebx
  int v29; // esi
  __int64 v30; // rax
  char v31; // si
  char v32; // bl
  __int64 v33; // rax
  LONG left; // ebx
  int v35; // ecx
  int v36; // r9d
  __int128 v37; // xmm0
  int v38; // eax
  __int64 v39; // r8
  int v40; // ecx
  int v41; // edx
  struct CHECKPOINT *IfValid; // rax
  struct tagRECT v43; // xmm0
  const struct tagWND *v44; // rdx
  CMonitorTopology *v45; // rcx
  CMonitorTopology::MonitorData *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  char v52; // si
  char v53; // r14
  __int64 UserSessionState; // rax
  char v55; // si
  char v56; // di
  int v57; // ebx
  __int64 v58; // rax
  _DWORD *v59; // r8
  int v60; // ecx
  int v61; // eax
  int v62; // ecx
  CRecalcContext *v63; // rdx
  __int64 v64; // rax
  int v65; // ecx
  char v66; // r14
  char v67; // si
  const char *ResultString; // rdi
  __int64 v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdi
  int v74; // esi
  int v75; // esi
  __int64 v76; // rbx
  const struct tagWND *v77; // rax
  __int64 v78; // rdx
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v81; // [rsp+28h] [rbp-E0h]
  __int64 v82; // [rsp+30h] [rbp-D8h]
  __int64 v83; // [rsp+38h] [rbp-D0h]
  __int64 v84; // [rsp+40h] [rbp-C8h]
  __int64 v85; // [rsp+48h] [rbp-C0h]
  char v86; // [rsp+78h] [rbp-90h]
  char v87; // [rsp+79h] [rbp-8Fh]
  int v88; // [rsp+7Ch] [rbp-8Ch]
  struct tagRECT v89; // [rsp+88h] [rbp-80h] BYREF
  CMonitorTopology::MonitorData *v90; // [rsp+98h] [rbp-70h] BYREF
  struct tagMONITOR *MigrateMonitor; // [rsp+A0h] [rbp-68h]
  CRecalcContext *v92; // [rsp+A8h] [rbp-60h]
  struct tagRECT v93; // [rsp+B8h] [rbp-50h] BYREF
  int v94; // [rsp+C8h] [rbp-40h] BYREF
  int v95; // [rsp+CCh] [rbp-3Ch]
  int v96; // [rsp+D4h] [rbp-34h]
  int v97; // [rsp+D8h] [rbp-30h]
  int v98; // [rsp+DCh] [rbp-2Ch]
  int v99; // [rsp+E0h] [rbp-28h]
  int v100; // [rsp+F0h] [rbp-18h]
  __int128 v101; // [rsp+F4h] [rbp-14h]
  int v102; // [rsp+128h] [rbp+20h]
  __int64 v103[5]; // [rsp+180h] [rbp+78h] BYREF

  v4 = *((_QWORD *)this + 4);
  v92 = a4;
  v7 = 1;
  v88 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 12LL);
  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v94, 1);
  v9 = *((_QWORD *)this + 2);
  v94 |= 0x200u;
  if ( !(unsigned int)IsImmersiveBand(v9) )
  {
    v94 = v12 | 0x80;
    if ( !a2 )
    {
      IfValid = CHECKPOINT::GetIfValid(v11);
      if ( IfValid )
      {
        v43 = *(struct tagRECT *)((char *)IfValid + 20);
      }
      else
      {
        v43 = *(struct tagRECT *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 88LL);
      }
      v44 = (const struct tagWND *)*((_QWORD *)this + 2);
      v45 = *(CMonitorTopology **)(v4 + 16);
      v93 = v43;
      v89 = v43;
      v46 = CMonitorTopology::MonitorDataFromRect(v45, v44, &v93);
      v90 = v46;
      v17 = (unsigned __int16 *)v46;
      if ( v46 )
      {
        MigrateMonitor = CRecalcState::GetMigrateMonitor((CRecalcState *)v4, *((struct tagWND **)this + 2), v92, v46);
        if ( MigrateMonitor )
        {
          v89.left = 4;
          if ( (*(_DWORD *)(W32GetUserSessionState(v50, v49) + 54352) & 0x10000) != 0
            && !*(_DWORD *)(v4 + 64)
            && !*((_DWORD *)v92 + 8)
            && (unsigned int)CMonitorTopology::CompareToCurrent(*(_QWORD *)(v4 + 16), 0LL) == 16 )
          {
            v95 |= 0x1000u;
          }
        }
        else
        {
          v94 |= 0x20u;
          v89.left = 3;
          v100 = 2;
          MigrateMonitor = *(struct tagMONITOR **)(GetDispInfo(v50, v49) + 104);
        }
        CRecalcProp::UpdateActionForAnchor(
          (__int64)this,
          (__int64)&v94,
          &v90,
          &v89,
          (struct CRecalcState *)v4,
          *((_DWORD *)v92 + 8),
          a3);
        v17 = (unsigned __int16 *)v90;
        left = v89.left;
      }
      else
      {
        left = 5;
        MigrateMonitor = *(struct tagMONITOR **)(GetDispInfo(v48, v47) + 104);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v52 = 0;
        }
        v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
          WPP_RECORDER_AND_TRACE_SF_qdddd(
            WPP_GLOBAL_Control->Logger,
            v52,
            v53,
            *(void **)(UserSessionState + 56744),
            v81,
            v82,
            v83,
            v84);
          left = 5;
        }
      }
      goto LABEL_44;
    }
    v13 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 12LL);
    v88 = v13;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    if ( v14 || v15 )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 56744),
        5u,
        7u,
        0x86u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v13);
    }
    v17 = (unsigned __int16 *)*((_QWORD *)a2 + 9);
    v90 = (CMonitorTopology::MonitorData *)v17;
    CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                            (const struct CMonitorTopology::MonitorId *)(v17 + 24),
                                            0LL);
    MigrateMonitor = (struct tagMONITOR *)ValidateHmonitor(*CurrentMonitorDataFromId);
    CRecalcProp::ClearAnchorPosition(this);
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
    {
      v19 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
      if ( (*(_BYTE *)(v19 + 31) & 0x20) != 0 )
      {
        if ( *((_BYTE *)a2 + 61) )
        {
          goto LABEL_30;
        }
        Current = CTopologyManager::GetCurrent(v19, 0LL);
        v21 = *(struct tagRECT *)((char *)a2 + 44);
        v22 = (const struct tagWND *)*((_QWORD *)this + 2);
        *(_QWORD *)&v89.left = Current;
        v93 = v21;
        v23 = (volatile signed __int32 *)Current;
        if ( CMonitorTopology::MonitorDataFromRect(Current, v22, &v93) )
        {
          *((_QWORD *)this + 10) = v23;
          _InterlockedAdd(v23, 1u);
          *(struct tagRECT *)((char *)this + 60) = v21;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            LOBYTE(v24) = 0;
          }
          v87 = v24;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v25 = 0;
          }
          v86 = v25;
          if ( (_BYTE)v24 || v25 )
          {
            v26 = *((_DWORD *)this + 18);
            v27 = *((_DWORD *)this + 16);
            v28 = *((_DWORD *)this + 17);
            v29 = *((_DWORD *)this + 15);
            v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
            LODWORD(v85) = v29;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v87,
              v86,
              *(void **)(v30 + 56744),
              5u,
              7u,
              0x87u,
              (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
              v85,
              v27,
              v28,
              v26,
              v28 - v29,
              v26 - v27);
          }
          v17 = (unsigned __int16 *)v90;
        }
        CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr((CMonitorTopology **)&v89);
      }
    }
    if ( !*((_BYTE *)a2 + 61) )
    {
      left = 7;
      v35 = *((_DWORD *)a2 + 6);
      v36 = v94 | 0x60;
      v37 = *(_OWORD *)((char *)a2 + 44);
      v94 |= 0x60u;
      v100 = v35;
      v101 = v37;
      v38 = v17[20];
      v95 |= 0x100u;
      v102 = v38;
      if ( v35 == 3 )
      {
        v39 = HIDWORD(*(_QWORD *)((char *)a2 + 28));
        v40 = *(_QWORD *)((char *)a2 + 36) - *(_QWORD *)((char *)a2 + 28);
        v41 = HIDWORD(*(_QWORD *)((char *)a2 + 36)) - v39;
        v96 = *(_QWORD *)((char *)a2 + 28);
        v97 = v39;
        v94 = v36 | 6;
        v98 = v40;
        v99 = v41;
      }
      goto LABEL_44;
    }
LABEL_30:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v31 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v32 = 0;
    }
    if ( v31 || v32 )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(v33 + 56744),
        5u,
        7u,
        0x88u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    left = 8;
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 31LL) & 0x20) != 0 )
    {
      v94 |= 0x20u;
      v100 = 0;
    }
LABEL_44:
    if ( MigrateMonitor )
    {
      AdvancedWindowPos::CWindowAction::SetMonitor(
        (AdvancedWindowPos::CWindowAction *)&v94,
        MigrateMonitor,
        1,
        *((const struct tagWND **)this + 2));
    }
    if ( v17 )
    {
      AdvancedWindowPos::CWindowAction::SetPreviousMonitorData(
        (AdvancedWindowPos::CWindowAction *)&v94,
        (const struct CMonitorTopology::MonitorData *)v17,
        *((struct tagWND **)this + 2));
    }
    goto LABEL_78;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v55 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v55 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v56 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v56 = 0;
  }
  if ( v55 || v56 )
  {
    v57 = *(_DWORD *)(*((_QWORD *)v11 + 5) + 236LL);
    v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v55,
      v56,
      *(void **)(v58 + 56744),
      5u,
      7u,
      0x85u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v57);
    v12 = v94;
  }
  left = 9;
  v59 = *(_DWORD **)(*((_QWORD *)this + 2) + 40LL);
  v60 = v59[22];
  v61 = v59[23];
  v94 = v12 | 2;
  v96 = v60;
  v97 = v61;
  v62 = v59[25] - v59[23];
  v98 = v59[24] - v59[22];
  v99 = v62;
  v94 = v12 | 6;
LABEL_78:
  v63 = v92;
  v64 = v103[0];
  *(_DWORD *)v92 = left;
  v65 = *(_DWORD *)(v64 + 12);
  *((_DWORD *)v63 + 4) = v88;
  *((_DWORD *)v63 + 3) = v65;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v66 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v66 = 0;
  }
  v67 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v66 || v67 )
  {
    ResultString = CRecalcContext::GetResultString(v63);
    v69 = **((_QWORD **)this + 2);
    v72 = W32GetUserSessionState(v71, v70);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v66,
      v67,
      *(void **)(v72 + 56744),
      5u,
      7u,
      0x8Au,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v69,
      ResultString);
  }
  v73 = *((_QWORD *)this + 2);
  v74 = *(_DWORD *)(v73 + 384);
  *((_BYTE *)this + 56) = 1;
  v75 = v74 & 0x10;
  v76 = *(_QWORD *)v73;
  AdvancedWindowPos::xxxApplyWindowAction(v73, (__int64)&v94, 0xDu);
  v77 = (const struct tagWND *)HMValidateHandleNoSecure(v76, 1);
  if ( v77 == (const struct tagWND *)v73
    && (RecalcProperty = CRecalcProp::GetRecalcProperty(v77, v78), RecalcProperty == this) )
  {
    if ( v75 || *((_BYTE *)RecalcProperty + 56) && (*(_DWORD *)v92 = 2, *((_BYTE *)RecalcProperty + 56)) )
    {
      v7 = 0;
    }
    *((_BYTE *)RecalcProperty + 56) = 0;
  }
  else
  {
    v7 = 0;
  }
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v103);
  return v7;
}
