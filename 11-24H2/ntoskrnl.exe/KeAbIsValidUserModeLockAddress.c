/*
 * XREFs of KeAbIsValidUserModeLockAddress
 * Callers:
 *     NtAlertThreadByThreadIdEx
 *     NtSetEventEx
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KeAbIsValidUserModeLockAddress(__int64 a1)
{
  return a1 && (a1 & 0x7FFFFFFFFFFFFFFCLL) == a1;
}
