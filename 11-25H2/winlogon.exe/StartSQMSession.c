/*
 * XREFs of ?StartSQMSession@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_d
 */

void __fastcall StartSQMSession(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v1; // r9d

  v1 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
  dword_1400E2990 = v1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x60u, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids, v1);
  }
  qword_1400E4918 = (__int64)&dword_1400E2990;
  qword_1400E4920 = WinSqmStartSession((__int64)&dword_1400E2990, 984068LL, 0LL);
}
