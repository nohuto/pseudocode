/*
 * XREFs of UserPowerEventCallout
 * Callers:
 *     W32CalloutDispatchWorker
 * Callees:
 *     QueuePowerRequest
 */

__int64 __fastcall UserPowerEventCallout(_OWORD *a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 2720) && *(_DWORD *)(W32GetUserGdiSessionState(v3) + 32) )
  {
    return QueuePowerRequest(a1, 0);
  }
  else
  {
    return 3221225473LL;
  }
}
