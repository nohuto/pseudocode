/*
 * XREFs of PopSessionWinlogonNotification
 * Callers:
 *     NtPowerInformation
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquireAdaptiveLock
 *     PopDiagTraceSessionStates
 *     PopPrintEx
 *     PopReleaseAdaptiveLock
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PopSessionWinlogonNotification(unsigned int a1, __int64 a2)
{
  char v2; // bp
  char v3; // di
  int v5; // esi
  const EVENT_DESCRIPTOR *v6; // rcx
  const char *v7; // rax
  const char *v8; // r8
  __int64 result; // rax
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_BYTE *)(a2 + 5);
  v3 = *(_BYTE *)(a2 + 4);
  v5 = 0;
  v6 = (const EVENT_DESCRIPTOR *)POP_ETW_ADPM_SESSION_LOCKED;
  if ( !v2 )
  {
    v6 = &POP_ETW_ADPM_SESSION_UNLOCKED;
  }
  PopDiagTraceSessionStates(v6, a1, *(unsigned __int8 *)(a2 + 4));
  v7 = "Locked";
  if ( !v2 )
  {
    v7 = "Unlocked";
  }
  v8 = "Console";
  if ( !v3 )
  {
    v8 = "Remote";
  }
  result = PopPrintEx(3, (int)"PopAdaptive:>>>>> %s session %u is %s\n", v8, a1, v7);
  if ( v3 )
  {
    PopAcquireAdaptiveLock(0);
    byte_140F08341 = v2 != 0;
    PopReleaseAdaptiveLock();
    LOBYTE(v5) = v2 != 0;
    v10 = v5;
    return PopSetPowerSettingValueAcDc(&GUID_CONSOLE_LOCKED, 4u, &v10);
  }
  return result;
}
