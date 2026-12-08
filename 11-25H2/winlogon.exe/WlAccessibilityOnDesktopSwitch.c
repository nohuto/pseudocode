/*
 * XREFs of ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?IsAccessibilityJobObjectEmpty@CSession@@QEAAHXZ
 *     ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilityOnDesktopSwitch(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  int v7; // eax
  __int64 v8; // r8
  int started; // eax
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 1;
  v4 = IsSessionConfigEmpty(a1, &v11);
  if ( v4
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x62u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v4);
  }
  if ( v11 && (unsigned int)CSession::IsAccessibilityJobObjectEmpty(*((RTL_SRWLOCK **)a1 + 2)) )
  {
    v5 = 0;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x63u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
LABEL_23:
      v6 = WPP_GLOBAL_Control;
    }
  }
  else
  {
    v7 = CSession::TerminateAtJob(*((RTL_SRWLOCK **)a1 + 2));
    if ( v7
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x64u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v7);
    }
    started = WlAccessibilitypStartProcessInAtJob(a1, (char *)L"atbroker.exe", v8, a2);
    v5 = started;
    if ( !started )
    {
      v5 = 0;
      goto LABEL_23;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x65u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, started);
      goto LABEL_23;
    }
  }
  if ( v6 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v6->Flags[0] & 0x40000) != 0 && v6->Level >= 4u )
  {
    WPP_SF_d(v6->Logger, 0x66u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v5);
  }
  return v5;
}
