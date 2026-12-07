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
  CUser *v6; // rcx
  int v7; // eax
  __int64 v8; // r8
  int started; // eax
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 1;
  v4 = IsSessionConfigEmpty(a1, &v11);
  if ( v4
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v4);
  }
  if ( v11 && (unsigned int)CSession::IsAccessibilityJobObjectEmpty(*((RTL_SRWLOCK **)a1 + 2)) )
  {
    v5 = 0;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x63u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
LABEL_23:
      v6 = WPP_GLOBAL_Control;
    }
  }
  else
  {
    v7 = CSession::TerminateAtJob(*((RTL_SRWLOCK **)a1 + 2));
    if ( v7
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x64u,
        (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
        v7);
    }
    started = WlAccessibilitypStartProcessInAtJob(a1, (char *)L"atbroker.exe", v8, a2);
    v5 = started;
    if ( !started )
    {
      v5 = 0;
      goto LABEL_23;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x65u,
        (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
        started);
      goto LABEL_23;
    }
  }
  if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x40000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v6 + 2), 0x66u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v5);
  }
  return v5;
}
