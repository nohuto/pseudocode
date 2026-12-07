/*
 * XREFs of EtwTraceIdleActionExpiration
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     McTemplateK0qqqqh_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EtwTraceIdleActionExpiration(__int64 a1, char a2)
{
  char v3; // bp
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int16 v6; // di
  __int64 UserSessionState; // rax
  char LastInputTime; // bl
  int CurrentWin32kSessionId; // eax
  __int64 v10; // rdx
  __int64 v11; // r8

  v3 = a1;
  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
    && (qword_1402ADDC0 & 0x2000000000008000LL) != 0
    && (qword_1402ADDC8 & 0x2000000000008000LL) == qword_1402ADDC8 )
  {
    v6 = *(_WORD *)(W32GetUserSessionState(a1, 0x2000000000008000LL) + 56328);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v5, v4);
      LastInputTime = CInputGlobals::GetLastInputTime(*(PULONG_PTR *)(UserSessionState + 3056));
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      McTemplateK0qqqqh_EtwWriteTransfer(v6 == 0, v10, v11, CurrentWin32kSessionId, v3, a2, LastInputTime, v6 == 0);
    }
  }
}
