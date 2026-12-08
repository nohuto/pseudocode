/*
 * XREFs of ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ
 *     WPP_SF_
 */

char __fastcall ShouldDisconnectOnLock(CSession **a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  unsigned __int16 v3; // dx

  if ( (unsigned int)CSession::IsRemoteLuidLogon(a1[2]) )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 1;
    }
    v3 = 142;
LABEL_13:
    WPP_SF_(v2->Logger, v3, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
    return 1;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
    && *((_DWORD *)a1[4] + 132) != 1
    && *((_DWORD *)a1[2] + 96) != 2 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 1;
    }
    v3 = 143;
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x90u, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
  }
  return 0;
}
