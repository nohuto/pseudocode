/*
 * XREFs of ?OnMonitorTopologyChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callers:
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?CreateStagedRecalcState@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?FormatString@CMonitorTopology@@QEBAXPEAD_K@Z
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?TopologyChanged@DesktopRecalc@InputTraceLogging@@SAXIIIIIIIPEBD0@Z
 *     __security_check_cookie
 *     DesktopWindowFromDesktop
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

void __fastcall DesktopRecalc::OnMonitorTopologyChanged(DesktopRecalc *this, struct CMonitorTopology *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // di
  char v5; // si
  char v6; // bp
  int v7; // ebx
  __int64 UserSessionState; // rax
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  int v11; // r14d
  __int64 i; // rbp
  __int64 j; // rsi
  __int64 v14; // rax
  const struct tagWND *k; // rbx
  char v16; // bl
  __int64 v17; // rax
  int v18; // eax
  int v19; // r14d
  int v20; // ebp
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // edi
  int v24; // esi
  __int64 v25; // rcx
  unsigned int v26; // ebx
  __int64 v27; // rcx
  char *v28; // [rsp+40h] [rbp-468h]
  CMonitorTopology *Current; // [rsp+60h] [rbp-448h] BYREF
  char v30[512]; // [rsp+70h] [rbp-438h] BYREF
  char v31[512]; // [rsp+270h] [rbp-238h] BYREF

  v3 = WPP_GLOBAL_Control;
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = *((_DWORD *)this + 3);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0x9Du,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v7);
  }
  v9 = 0;
  v10 = 0;
  v11 = 0;
  for ( i = *(_QWORD *)(W32GetUserSessionState(v3) + 51032); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
    {
      v14 = DesktopWindowFromDesktop(j);
      if ( v14 )
      {
        for ( k = *(const struct tagWND **)(v14 + 112); k; k = (const struct tagWND *)*((_QWORD *)k + 11) )
        {
          ++v9;
          if ( CRecalcProp::CreateStagedRecalcState(*(HWND *)k, this) )
          {
            ++v10;
          }
          else if ( !CRecalcProp::GetRecalcProperty(k) )
          {
            ++v11;
          }
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v28) = v9;
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v16,
      *(void **)(v17 + 56744),
      4u,
      7u,
      0x9Eu,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v28,
      v10,
      v11);
  }
  if ( InputTraceLogging::Enabled(0x80000, 0) )
  {
    v18 = CMonitorTopology::CompareToCurrent((__int64)this, 0);
    v19 = *((_DWORD *)this + 3);
    v20 = v18;
    v22 = W32GetUserSessionState(v21);
    v23 = *((_DWORD *)this + 1);
    v24 = *(_DWORD *)(*(_QWORD *)(v22 + 21056) + 7500LL);
    v26 = ***(_DWORD ***)(W32GetUserSessionState(v25) + 44480);
    CMonitorTopology::FormatString(this, v31);
    Current = CTopologyManager::GetCurrent(v27);
    CMonitorTopology::FormatString(Current, v30);
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&Current);
    InputTraceLogging::DesktopRecalc::TopologyChanged(v19, v24, v20, v23, v26, v9, v10, v31, v30);
  }
}
