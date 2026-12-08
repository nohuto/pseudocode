/*
 * XREFs of ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CSession::CreateUserSwitchLogonInfoCollectedSyncEvent(HANDLE *this)
{
  DWORD v1; // ebx
  HANDLE EventW; // rax
  DWORD LastError; // eax

  v1 = 0;
  if ( this[36] )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids);
    }
    if ( (unsigned int)CSession::SetUserSwitchLogonInfoCollectedSyncEvent((CSession *)this) )
    {
      WinlogonProvider::CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting();
    }
    CloseHandle(this[36]);
  }
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  this[36] = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v1 = LastError;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_c7595c30cc18308e1f3ab649df192b79_Traceguids, LastError);
    }
  }
  return v1;
}
