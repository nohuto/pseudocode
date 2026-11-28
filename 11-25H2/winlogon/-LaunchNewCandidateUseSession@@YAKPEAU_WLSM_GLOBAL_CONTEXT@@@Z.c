/*
 * XREFs of ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140078AF4
 * Callers:
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079F40 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x14004430C (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140068EAC (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x140069018 (IsWinStationIsBoundToCacheTerminalPresent.c)
 */

__int64 __fastcall LaunchNewCandidateUseSession(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  unsigned int v1; // ebp
  int refreshed; // eax
  int v5; // eax
  CUser *v6; // rcx
  unsigned __int16 v7; // dx

  v1 = 0;
  if ( *(_DWORD *)(*((_QWORD *)a1 + 4) + 528LL) == 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    return 0LL;
  }
  if ( IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    refreshed = CamRefreshCandidateUser();
    if ( refreshed < 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Bu,
          (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
          refreshed);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      *(_DWORD *)(*((_QWORD *)a1 + 4) + 528LL) = 2;
    }
    if ( IsWinStationIsBoundToCacheTerminalPresent() )
    {
      if ( (unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced() )
      {
        v5 = WinStationConsumeCacheSession();
        v1 = v5;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Cu,
            (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
            v5);
        }
        return v1;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return v1;
      }
      v7 = 61;
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        return v1;
      }
      v7 = 62;
    }
    WPP_SF_(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    return v1;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  return 50LL;
}
