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
  struct tagWND *v10; // r8
  int v11; // r9d
  int v12; // r14d
  char v13; // di
  char v14; // bl
  __int64 v15; // rax
  unsigned __int16 *v16; // rdi
  __int64 *CurrentMonitorDataFromId; // rax
  __int64 v18; // rcx
  CMonitorTopology *Current; // rax
  struct tagRECT v20; // xmm6
  const struct tagWND *v21; // rdx
  volatile signed __int32 *v22; // rbx
  char v23; // dl
  char v24; // al
  int v25; // edi
  int v26; // r14d
  int v27; // ebx
  int v28; // esi
  __int64 v29; // rax
  char v30; // si
  char v31; // bl
  __int64 v32; // rax
  LONG left; // ebx
  int v34; // ecx
  int v35; // r9d
  __int128 v36; // xmm0
  int v37; // eax
  __int64 v38; // r8
  int v39; // ecx
  int v40; // edx
  struct CHECKPOINT *IfValid; // rax
  struct tagRECT v42; // xmm0
  const struct tagWND *v43; // rdx
  CMonitorTopology *v44; // rcx
  CMonitorTopology::MonitorData *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  char v50; // si
  char v51; // r14
  __int64 UserSessionState; // rax
  char v53; // si
  char v54; // di
  int v55; // ebx
  __int64 v56; // rax
  _DWORD *v57; // r8
  int v58; // ecx
  int v59; // eax
  int v60; // ecx
  CRecalcContext *v61; // rdx
  __int64 v62; // rax
  int v63; // ecx
  char v64; // r14
  char v65; // si
  const char *ResultString; // rdi
  __int64 v67; // rbx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rdi
  int v71; // esi
  int v72; // esi
  __int64 v73; // rbx
  __int64 v74; // rdx
  const struct tagWND *v75; // rax
  __int64 v76; // rdx
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v79; // [rsp+28h] [rbp-E0h]
  __int64 v80; // [rsp+30h] [rbp-D8h]
  __int64 v81; // [rsp+38h] [rbp-D0h]
  __int64 v82; // [rsp+40h] [rbp-C8h]
  __int64 v83; // [rsp+48h] [rbp-C0h]
  char v84; // [rsp+78h] [rbp-90h]
  char v85; // [rsp+79h] [rbp-8Fh]
  int v86; // [rsp+7Ch] [rbp-8Ch]
  struct tagRECT v87; // [rsp+88h] [rbp-80h] BYREF
  CMonitorTopology::MonitorData *v88; // [rsp+98h] [rbp-70h] BYREF
  struct tagMONITOR *MigrateMonitor; // [rsp+A0h] [rbp-68h]
  CRecalcContext *v90; // [rsp+A8h] [rbp-60h]
  struct tagRECT v91; // [rsp+B8h] [rbp-50h] BYREF
  int v92; // [rsp+C8h] [rbp-40h] BYREF
  int v93; // [rsp+CCh] [rbp-3Ch]
  int v94; // [rsp+D4h] [rbp-34h]
  int v95; // [rsp+D8h] [rbp-30h]
  int v96; // [rsp+DCh] [rbp-2Ch]
  int v97; // [rsp+E0h] [rbp-28h]
  int v98; // [rsp+F0h] [rbp-18h]
  __int128 v99; // [rsp+F4h] [rbp-14h]
  int v100; // [rsp+128h] [rbp+20h]
  __int64 v101[5]; // [rsp+180h] [rbp+78h] BYREF

  v4 = *((_QWORD *)this + 4);
  v90 = a4;
  v7 = 1;
  v86 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 12LL);
  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v92, 1);
  v9 = *((_QWORD *)this + 2);
  v92 |= 0x200u;
  if ( !(unsigned int)IsImmersiveBand(v9) )
  {
    v92 = v11 | 0x80;
    if ( !a2 )
    {
      IfValid = CHECKPOINT::GetIfValid(v10);
      if ( IfValid )
      {
        v42 = *(struct tagRECT *)((char *)IfValid + 20);
      }
      else
      {
        v42 = *(struct tagRECT *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 88LL);
      }
      v43 = (const struct tagWND *)*((_QWORD *)this + 2);
      v44 = *(CMonitorTopology **)(v4 + 16);
      v91 = v42;
      v87 = v42;
      v45 = CMonitorTopology::MonitorDataFromRect(v44, v43, &v91);
      v88 = v45;
      v16 = (unsigned __int16 *)v45;
      if ( v45 )
      {
        MigrateMonitor = CRecalcState::GetMigrateMonitor((CRecalcState *)v4, *((struct tagWND **)this + 2), v90, v45);
        if ( MigrateMonitor )
        {
          v87.left = 4;
          if ( (*(_DWORD *)(W32GetUserSessionState(v49) + 54352) & 0x10000) != 0
            && !*(_DWORD *)(v4 + 64)
            && !*((_DWORD *)v90 + 8)
            && (unsigned int)CMonitorTopology::CompareToCurrent(*(_QWORD *)(v4 + 16), 0) == 16 )
          {
            v93 |= 0x1000u;
          }
        }
        else
        {
          v92 |= 0x20u;
          v87.left = 3;
          v98 = 2;
          MigrateMonitor = *(struct tagMONITOR **)(GetDispInfo(v49, v48) + 104);
        }
        CRecalcProp::UpdateActionForAnchor(
          (__int64)this,
          (__int64)&v92,
          &v88,
          &v87,
          (struct CRecalcState *)v4,
          *((_DWORD *)v90 + 8),
          a3);
        v16 = (unsigned __int16 *)v88;
        left = v87.left;
      }
      else
      {
        left = 5;
        MigrateMonitor = *(struct tagMONITOR **)(GetDispInfo(v47, v46) + 104);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v50 = 0;
        }
        v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v50 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_qdddd(
            WPP_GLOBAL_Control->Logger,
            v50,
            v51,
            *(void **)(UserSessionState + 56744),
            v79,
            v80,
            v81,
            v82);
          left = 5;
        }
      }
      goto LABEL_44;
    }
    v12 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 12LL);
    v86 = v12;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 56744),
        5u,
        7u,
        0x86u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v12);
    }
    v16 = (unsigned __int16 *)*((_QWORD *)a2 + 9);
    v88 = (CMonitorTopology::MonitorData *)v16;
    CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                            (const struct CMonitorTopology::MonitorId *)(v16 + 24),
                                            0);
    MigrateMonitor = (struct tagMONITOR *)ValidateHmonitor(*CurrentMonitorDataFromId);
    CRecalcProp::ClearAnchorPosition(this);
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
    {
      v18 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
      if ( (*(_BYTE *)(v18 + 31) & 0x20) != 0 )
      {
        if ( *((_BYTE *)a2 + 61) )
        {
          goto LABEL_30;
        }
        Current = CTopologyManager::GetCurrent(v18);
        v20 = *(struct tagRECT *)((char *)a2 + 44);
        v21 = (const struct tagWND *)*((_QWORD *)this + 2);
        *(_QWORD *)&v87.left = Current;
        v91 = v20;
        v22 = (volatile signed __int32 *)Current;
        if ( CMonitorTopology::MonitorDataFromRect(Current, v21, &v91) )
        {
          *((_QWORD *)this + 10) = v22;
          _InterlockedAdd(v22, 1u);
          *(struct tagRECT *)((char *)this + 60) = v20;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
            || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v23 = 0;
          }
          v85 = v23;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v24 = 0;
          }
          v84 = v24;
          if ( v23 || v24 )
          {
            v25 = *((_DWORD *)this + 18);
            v26 = *((_DWORD *)this + 16);
            v27 = *((_DWORD *)this + 17);
            v28 = *((_DWORD *)this + 15);
            v29 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v83) = v28;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v85,
              v84,
              *(void **)(v29 + 56744),
              5u,
              7u,
              0x87u,
              (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
              v83,
              v26,
              v27,
              v25,
              v27 - v28,
              v25 - v26);
          }
          v16 = (unsigned __int16 *)v88;
        }
        CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr((CMonitorTopology **)&v87);
      }
    }
    if ( !*((_BYTE *)a2 + 61) )
    {
      left = 7;
      v34 = *((_DWORD *)a2 + 6);
      v35 = v92 | 0x60;
      v36 = *(_OWORD *)((char *)a2 + 44);
      v92 |= 0x60u;
      v98 = v34;
      v99 = v36;
      v37 = v16[20];
      v93 |= 0x100u;
      v100 = v37;
      if ( v34 == 3 )
      {
        v38 = HIDWORD(*(_QWORD *)((char *)a2 + 28));
        v39 = *(_QWORD *)((char *)a2 + 36) - *(_QWORD *)((char *)a2 + 28);
        v40 = HIDWORD(*(_QWORD *)((char *)a2 + 36)) - v38;
        v94 = *(_QWORD *)((char *)a2 + 28);
        v95 = v38;
        v92 = v35 | 6;
        v96 = v39;
        v97 = v40;
      }
      goto LABEL_44;
    }
LABEL_30:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v30 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v31 = 0;
    }
    if ( v30 || v31 )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 56744),
        5u,
        7u,
        0x88u,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids);
    }
    left = 8;
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 31LL) & 0x20) != 0 )
    {
      v92 |= 0x20u;
      v98 = 0;
    }
LABEL_44:
    if ( MigrateMonitor )
    {
      AdvancedWindowPos::CWindowAction::SetMonitor(
        (AdvancedWindowPos::CWindowAction *)&v92,
        MigrateMonitor,
        1,
        *((const struct tagWND **)this + 2));
    }
    if ( v16 )
    {
      AdvancedWindowPos::CWindowAction::SetPreviousMonitorData(
        (AdvancedWindowPos::CWindowAction *)&v92,
        (const struct CMonitorTopology::MonitorData *)v16,
        *((struct tagWND **)this + 2));
    }
    goto LABEL_78;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v53 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v54 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v54 = 0;
  }
  if ( v53 || v54 )
  {
    v55 = *(_DWORD *)(*((_QWORD *)v10 + 5) + 236LL);
    v56 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v53,
      v54,
      *(void **)(v56 + 56744),
      5u,
      7u,
      0x85u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v55);
    v11 = v92;
  }
  left = 9;
  v57 = *(_DWORD **)(*((_QWORD *)this + 2) + 40LL);
  v58 = v57[22];
  v59 = v57[23];
  v92 = v11 | 2;
  v94 = v58;
  v95 = v59;
  v60 = v57[25] - v57[23];
  v96 = v57[24] - v57[22];
  v97 = v60;
  v92 = v11 | 6;
LABEL_78:
  v61 = v90;
  v62 = v101[0];
  *(_DWORD *)v90 = left;
  v63 = *(_DWORD *)(v62 + 12);
  *((_DWORD *)v61 + 4) = v86;
  *((_DWORD *)v61 + 3) = v63;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v64 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v64 = 0;
  }
  v65 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v64 || v65 )
  {
    ResultString = CRecalcContext::GetResultString(v61);
    v67 = **((_QWORD **)this + 2);
    v69 = W32GetUserSessionState(v68);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v64,
      v65,
      *(void **)(v69 + 56744),
      5u,
      7u,
      0x8Au,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v67,
      ResultString);
  }
  v70 = *((_QWORD *)this + 2);
  v71 = *(_DWORD *)(v70 + 384);
  *((_BYTE *)this + 56) = 1;
  v72 = v71 & 0x10;
  v73 = *(_QWORD *)v70;
  AdvancedWindowPos::xxxApplyWindowAction(v70, (__int64)&v92, 0xDu);
  LOBYTE(v74) = 1;
  v75 = (const struct tagWND *)HMValidateHandleNoSecure(v73, v74);
  if ( v75 == (const struct tagWND *)v70
    && (RecalcProperty = CRecalcProp::GetRecalcProperty(v75), RecalcProperty == this) )
  {
    if ( v72 || *((_BYTE *)RecalcProperty + 56) && (*(_DWORD *)v90 = 2, *((_BYTE *)RecalcProperty + 56)) )
    {
      v7 = 0;
    }
    *((_BYTE *)RecalcProperty + 56) = 0;
  }
  else
  {
    v7 = 0;
  }
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
    (CThreadLockedCurrentMonitorTopologyPtr *)v101,
    v76);
  return v7;
}
