/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     LogonReturn
 *     WPP_SF_
 */

void __fastcall WLGeneric_Request_Logon_Credz_Return_Enter(struct _WLSM_GLOBAL_CONTEXT **a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x36u, (__int64)&WPP_e1dc21bc84db3e6219d285eac6928ca4_Traceguids);
  }
  LogonReturn(a1[1]);
}
