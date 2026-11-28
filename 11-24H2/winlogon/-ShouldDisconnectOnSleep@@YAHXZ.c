/*
 * XREFs of ?ShouldDisconnectOnSleep@@YAHXZ @ 0x140011E30
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400131E0 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005D900 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?DisconnectCandidateUserSessionOnInactivity@WinlogonProvider@@SAXXZ @ 0x14009E2CC (-DisconnectCandidateUserSessionOnInactivity@WinlogonProvider@@SAXXZ.c)
 */

__int64 __fastcall ShouldDisconnectOnSleep(__int64 a1, unsigned __int8 a2)
{
  CUser *v2; // rcx
  __int64 v3; // rdx

  if ( !qword_1400E4DD0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v3 = 18LL;
LABEL_16:
    WPP_SF_(*((_QWORD *)v2 + 2), v3, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
    return 0LL;
  }
  if ( *((_DWORD *)qword_1400E4DD0 + 132) != 2 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v3 = 19LL;
    goto LABEL_16;
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 0LL;
    }
    v3 = 20LL;
    goto LABEL_16;
  }
  WinlogonProvider::DisconnectCandidateUserSessionOnInactivity();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids);
  }
  return 1LL;
}
