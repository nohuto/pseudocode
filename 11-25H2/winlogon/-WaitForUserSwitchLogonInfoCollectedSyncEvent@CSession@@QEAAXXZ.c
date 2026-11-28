/*
 * XREFs of ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x140091000
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079500 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084760 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     ??$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z @ 0x14008E978 (--$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z.c)
 */

void __fastcall CSession::WaitForUserSwitchLogonInfoCollectedSyncEvent(CSession *this)
{
  void *v1; // rcx
  DWORD LastError; // ebx
  int v3; // edi
  DWORD v4; // [rsp+40h] [rbp+8h] BYREF
  DWORD v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = (void *)*((_QWORD *)this + 36);
  LastError = 0;
  if ( v1 )
  {
    v5 = WaitForSingleObject(v1, 0x7530u);
    v3 = v5;
    if ( v5 == -1 )
      LastError = GetLastError();
    v4 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids,
        v3);
    }
    WinlogonProvider::WaitForUserSwitchLogonInfoCollectedSyncEvent<unsigned long &,unsigned long &>(
      (int *)&v5,
      (int *)&v4);
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_f736d656469236756c15358f2086e881_Traceguids);
  }
}
