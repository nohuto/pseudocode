/*
 * XREFs of ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006E878
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047580 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079CC0 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140006DF0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

void __fastcall WlAccessibilitySessionSwitchToPostSwitch(CSession **a1, __int64 a2, __int64 a3)
{
  int started; // eax

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Eu, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
  }
  started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe /SessionTransit", a3, 0);
  if ( started
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Fu,
      (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
      started);
  }
}
