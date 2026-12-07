/*
 * XREFs of DestroyExclusiveUserCritDeferredUnlockList
 * Callers:
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     LeaveCrit
 *     NtUserGetHDevName
 *     NtUserGetKeyState
 *     UserSessionSwitchLeaveCritWithNonPaged
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DestroyExclusiveUserCritDeferredUnlockList(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 *v5; // rdi
  __int64 v6; // rax

  v4 = 0;
  if ( *(_DWORD *)(a1 + 76) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4699);
  }
  *(_DWORD *)(a1 + 76) = 1;
  if ( *(_QWORD *)(a1 + 80) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4702);
  }
  while ( 1 )
  {
    v5 = *(__int64 **)(a1 + 32);
    if ( !v5 )
    {
      break;
    }
    *(_QWORD *)(a1 + 32) = v5[2];
    v6 = *v5;
    v5[2] = 0LL;
    if ( !*(_DWORD *)(v6 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4715);
    }
    if ( *(_DWORD *)(*v5 + 8) > 1u )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 4726);
    }
    HMUnlockObject(*v5, a2, a3);
    ++v4;
  }
  if ( v4 > *(_DWORD *)(a1 + 88) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4742);
  }
  if ( v4 != *(_DWORD *)(a1 + 92) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4743);
  }
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 76) = 0;
}
