/*
 * XREFs of ?StartSQMSession@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140064CBC
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140052470 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 */

void __fastcall StartSQMSession(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v1; // r9d

  v1 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
  dword_1400E3990 = v1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v1);
  }
  qword_1400E5970 = (__int64)&dword_1400E3990;
  qword_1400E5968 = WinSqmStartSession(&dword_1400E3990, 984068LL, 0LL);
}
