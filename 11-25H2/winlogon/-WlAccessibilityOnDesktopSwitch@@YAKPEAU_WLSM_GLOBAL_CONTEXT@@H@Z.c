/*
 * XREFs of ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002CA60
 * Callers:
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140015E70 (-WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B5B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002BE74 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048500 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B950 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005E240 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14000580C (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140006DF0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z @ 0x140026F10 (-IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?IsAccessibilityJobObjectEmpty@CSession@@QEAAHXZ @ 0x140055D94 (-IsAccessibilityJobObjectEmpty@CSession@@QEAAHXZ.c)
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
  if ( v11 && (unsigned int)CSession::IsAccessibilityJobObjectEmpty(*((CSession **)a1 + 2)) )
  {
    v5 = 0;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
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
    started = WlAccessibilitypStartProcessInAtJob((CSession **)a1, L"atbroker.exe", v8, a2);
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
    WPP_SF_d(*((_QWORD *)v6 + 2), 0x66u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v5);
  return v5;
}
