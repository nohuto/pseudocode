/*
 * XREFs of NtUserSetCoreWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateHWNDND@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetWindowSubtreeCoreWindowStatus
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetCoreWindow(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rcx
  struct tagWND *v10; // [rsp+48h] [rbp+20h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = 0LL;
  v10 = 0LL;
  LOBYTE(v5) = ValidateHWNDND(a1, &v10);
  if ( v5 )
  {
    if ( a2 )
    {
      v8 = v10;
      *((_DWORD *)v10 + 95) |= 0x1000u;
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 26872);
      v8 = v10;
      *((_DWORD *)v10 + 95) &= ~0x1000u;
    }
    SetWindowSubtreeCoreWindowStatus((__int64)v8, a2);
    v4 = 1LL;
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
