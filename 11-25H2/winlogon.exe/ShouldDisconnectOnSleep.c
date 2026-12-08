/*
 * XREFs of ?ShouldDisconnectOnSleep@@YAHXZ
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?DisconnectCandidateUserSessionOnInactivity@WinlogonProvider@@SAXXZ
 *     WPP_SF_
 */

__int64 ShouldDisconnectOnSleep(void)
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  unsigned __int16 v1; // dx

  if ( !qword_1400E3DB0 )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 0LL;
    }
    v1 = 18;
LABEL_16:
    WPP_SF_(v0->Logger, v1, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
    return 0LL;
  }
  if ( *((_DWORD *)qword_1400E3DB0 + 132) != 2 )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 0LL;
    }
    v1 = 19;
    goto LABEL_16;
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 0LL;
    }
    v1 = 20;
    goto LABEL_16;
  }
  WinlogonProvider::DisconnectCandidateUserSessionOnInactivity();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
  }
  return 1LL;
}
