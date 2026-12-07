/*
 * XREFs of _GetIMEShowStatus
 * Callers:
 *     NtUserGetIMEShowStatus
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetIMEShowStatus(__int64 a1, __int64 a2)
{
  return *(_DWORD *)(W32GetUserSessionState(a1, a2) + 15320) != 0;
}
