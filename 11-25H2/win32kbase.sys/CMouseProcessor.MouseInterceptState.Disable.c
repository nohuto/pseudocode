/*
 * XREFs of ?Disable@MouseInterceptState@CMouseProcessor@@QEAA_NW4DisableReason@12@@Z
 * Callers:
 *     ?MasterInputThreadDeactivated@CMouseProcessor@@UEAAXXZ
 *     NtMITDisableMouseIntercept
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CMouseProcessor::MouseInterceptState::Disable(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  W32AcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
  if ( !IsInputThread(v3, v2, v4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9272);
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 12) = 0;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
  return 1;
}
