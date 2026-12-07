/*
 * XREFs of PopGetSessionId
 * Callers:
 *     PopPowerSourceChangeCallback
 * Callees:
 *     PsGetSessionIdEx
 */

__int64 PopGetSessionId()
{
  return PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
}
