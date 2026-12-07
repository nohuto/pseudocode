/*
 * XREFs of NtUserRegisterTasklist
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall NtUserRegisterTasklist(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi

  EnterCrit(0LL, 0LL);
  v2 = ValidateReceivingHwnd(a1, 1);
  v5 = 0LL;
  v6 = v2;
  if ( v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 871);
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 16) + 536LL), 0x40u);
    v5 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
