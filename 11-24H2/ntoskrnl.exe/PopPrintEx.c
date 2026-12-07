/*
 * XREFs of PopPrintEx
 * Callers:
 *     NtPowerInformation
 *     PoFxRegisterDevice
 *     PopCheckThermalPolicy
 *     PopCoalescingNotify
 *     PopCoalescingSetTimer
 *     PopDeferDoze
 *     PopDiagTraceIoCoalescingOff
 *     PopDiagTraceIoCoalescingOn
 *     PopEvaluateGlobalUserStatus
 *     PopSessionConnectionChange
 *     PopSessionConnectionChangeV2
 *     PopSessionWinlogonNotification
 *     PopSetSessionDisplayStatus
 *     PopSetSessionUserStatus
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

__int64 PopPrintEx(int a1, int a2, ...)
{
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  return vDbgPrintExWithPrefixInternal((int)&File, 146, a1, a2, va, 1);
}
