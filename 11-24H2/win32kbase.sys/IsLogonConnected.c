/*
 * XREFs of IsLogonConnected
 * Callers:
 *     UserPowerStateCallout
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsLogonConnected(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2) + 56704) != 0LL;
}
