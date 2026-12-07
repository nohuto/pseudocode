/*
 * XREFs of PsLockThreadNameShared
 * Callers:
 *     EtwTraceThread
 * Callees:
 *     PspLockThreadSecurityShared
 */

signed __int64 __fastcall PsLockThreadNameShared(__int64 a1, __int64 a2)
{
  return PspLockThreadSecurityShared(a1, a2);
}
