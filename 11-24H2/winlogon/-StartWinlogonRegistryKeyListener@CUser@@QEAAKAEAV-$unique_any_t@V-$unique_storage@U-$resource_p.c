/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1400975E0
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003E050 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140048270 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x14009781C (-StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 */

__int64 __fastcall CUser::StartWinlogonRegistryKeyListener(PVOID Context, __int64 a2)
{
  unsigned int LastError; // ebx
  CUser *v6; // rcx
  unsigned __int16 v7; // dx
  HANDLE EventW; // rax
  CUser *v9; // rcx
  unsigned __int16 v10; // dx

  if ( *((_DWORD *)Context + 160) != 1 )
  {
    CUser::StopWinlogonRegistryKeyListener(Context, a2);
    LastError = RegOpenKeyExW(
                  *((HKEY *)Context + 29),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  0,
                  0x20019u,
                  (PHKEY)Context + 76);
    if ( LastError )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_31;
      }
      v7 = 244;
      goto LABEL_30;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)Context + 77) = EventW;
    if ( EventW )
    {
      if ( RegisterWaitForSingleObject(
             (PHANDLE)Context + 78,
             EventW,
             (WAITORTIMERCALLBACK)CUser::WinlogonKeyChangedCallback,
             Context,
             0xFFFFFFFF,
             0) )
      {
        LastError = RegNotifyChangeKeyValue(*((HKEY *)Context + 76), 0, 4u, *((HANDLE *)Context + 77), 1);
        if ( !LastError )
        {
          *((_DWORD *)Context + 160) = 1;
          return LastError;
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_31;
        }
        v7 = 247;
LABEL_30:
        WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
        goto LABEL_31;
      }
      LastError = GetLastError();
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 246;
        goto LABEL_22;
      }
    }
    else
    {
      LastError = GetLastError();
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 245;
LABEL_22:
        WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
      }
    }
    if ( !LastError )
      return LastError;
LABEL_31:
    CUser::StopWinlogonRegistryKeyListener(Context, a2);
    return LastError;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF3u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  return 0LL;
}
