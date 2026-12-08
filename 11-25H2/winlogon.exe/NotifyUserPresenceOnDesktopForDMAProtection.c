/*
 * XREFs of ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$NotifyKernelOnUserPresenceOnDesktopForDMAProtection@AEAH@WinlogonProvider@@SAXAEAH@Z
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 */

void __fastcall NotifyUserPresenceOnDesktopForDMAProtection(int a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  __int64 v2; // rbx
  NTSTATUS v4; // r9d
  const wchar_t *v5; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF
  char InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v6 = a1;
  v2 = *((_QWORD *)a2 + 2);
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v2 + 88) )
  {
    InputBuffer = a1;
    v4 = NtPowerInformation(SessionAllowExternalDmaDevices, &InputBuffer, 1u, 0LL, 0);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x96u, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids, v4);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v5 = L" present On Desktop ";
        if ( !a1 )
        {
          v5 = L" not on Desktop";
        }
        WPP_SF_S(
          WPP_GLOBAL_Control->Logger,
          0x97u,
          (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
          (const char *)v5);
      }
      WinlogonProvider::NotifyKernelOnUserPresenceOnDesktopForDMAProtection<int &>(&v6);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x95u, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
  }
}
