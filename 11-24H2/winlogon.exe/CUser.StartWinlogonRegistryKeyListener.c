/*
 * XREFs of ?StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CUser::StartWinlogonRegistryKeyListener(__int64 Context, RTL_SRWLOCK **a2)
{
  unsigned int LastError; // ebx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  HANDLE EventW; // rax
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx

  if ( *(_DWORD *)(Context + 640) != 1 )
  {
    CUser::StopWinlogonRegistryKeyListener(Context, a2);
    LastError = RegOpenKeyExW(
                  *(HKEY *)(Context + 232),
                  L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                  0,
                  0x20019u,
                  (PHKEY)(Context + 608));
    if ( LastError )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_31;
      }
      v7 = 244;
      goto LABEL_30;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *(_QWORD *)(Context + 616) = EventW;
    if ( EventW )
    {
      if ( RegisterWaitForSingleObject(
             (PHANDLE)(Context + 624),
             EventW,
             CUser::WinlogonKeyChangedCallback,
             (PVOID)Context,
             0xFFFFFFFF,
             0) )
      {
        LastError = RegNotifyChangeKeyValue(*(HKEY *)(Context + 608), 0, 4u, *(HANDLE *)(Context + 616), 1);
        if ( !LastError )
        {
          *(_DWORD *)(Context + 640) = 1;
          return LastError;
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_31;
        }
        v7 = 247;
LABEL_30:
        WPP_SF_d(v6->Logger, v7, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
        goto LABEL_31;
      }
      LastError = GetLastError();
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v10 = 246;
        goto LABEL_22;
      }
    }
    else
    {
      LastError = GetLastError();
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v10 = 245;
LABEL_22:
        WPP_SF_d(v9->Logger, v10, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
      }
    }
    if ( !LastError )
    {
      return LastError;
    }
LABEL_31:
    CUser::StopWinlogonRegistryKeyListener(Context, a2);
    return LastError;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xF3u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  return 0LL;
}
