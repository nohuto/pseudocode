/*
 * XREFs of xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     SelectWindowRgn
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxBroadcastDisplaySettingsChange
 *     xxxSendNotifyMessage
 */

void __fastcall xxxDesktopsRecalcAndBroadcastDisplayChange(
        __int64 a1,
        struct tagWINDOWSTATION *a2,
        unsigned __int16 a3,
        unsigned int a4,
        _DWORD *a5,
        struct CMonitorTopology *a6)
{
  char WorkAreasFromShell; // r15
  bool v11; // bl
  struct _DXGK_SET_DISPLAY_CONFIG_PARAMS_EX *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // di
  char v16; // si
  __int64 UserSessionState; // rax
  __int64 v18; // rcx
  struct tagWND *i; // rdi
  __int64 v20; // rax
  char v21; // bl
  char v22; // di
  __int64 v23; // rax
  _BYTE v24[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v25; // [rsp+48h] [rbp-30h]

  WorkAreasFromShell = xxxGetWorkAreasFromShell(a1, (__int64)a2);
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = (*a5 & 1) == 0;
  }
  else
  {
    v11 = a2 != 0LL;
  }
  v25 = 0LL;
  v24[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v24);
  if ( v11 )
  {
    DesktopRecalc::OnMonitorRectsChanged(*(DesktopRecalc **)(a1 + 40), a2, a6, v12);
  }
  else
  {
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != v14;
    if ( v15 || *(_QWORD *)&WPP_RECORDER_INITIALIZED != v14 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(UserSessionState + 56744),
        3u,
        7u,
        0xAu,
        (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
    }
    v18 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL);
    for ( i = *(struct tagWND **)(v18 + 112); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)i + 5) + 21LL) & 8) != 0 )
      {
        SelectWindowRgn(i, 2LL, 0);
      }
    }
  }
  if ( (*a5 & 4) == 0 || (*a5 & 1) == 0 )
  {
    v20 = W32GetUserSessionState(v18, v13);
    xxxBroadcastDisplaySettingsChange(a1, *(_WORD *)(*(_QWORD *)(v20 + 21056) + 6996LL) != a3, v11, a4);
  }
  if ( WorkAreasFromShell )
  {
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 56744),
        4u,
        7u,
        0xBu,
        (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
    }
    xxxSendNotifyMessage((struct tagTHREADINFO **)0xFFFFFFFFFFFFFFFFLL, 0x1AuLL, (HDC)0x2F, 0LL, 1);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
}
