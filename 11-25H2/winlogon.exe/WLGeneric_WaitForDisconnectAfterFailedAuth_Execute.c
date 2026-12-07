/*
 * XREFs of ?WLGeneric_WaitForDisconnectAfterFailedAuth_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_WaitForDisconnectAfterFailedAuth_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x58u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
  }
  return 0LL;
}
