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
  CUser *v0; // rcx
  unsigned __int16 v1; // dx

  if ( !qword_1400E3DB0 )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v1 = 18;
LABEL_16:
    WPP_SF_(*((_QWORD *)v0 + 2), v1, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
    return 0LL;
  }
  if ( *((_DWORD *)qword_1400E3DB0 + 132) != 2 )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v1 = 19;
    goto LABEL_16;
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    v0 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v1 = 20;
    goto LABEL_16;
  }
  WinlogonProvider::DisconnectCandidateUserSessionOnInactivity();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_41ce1155f890308a14d3f18ff112054b_Traceguids);
  }
  return 1LL;
}
