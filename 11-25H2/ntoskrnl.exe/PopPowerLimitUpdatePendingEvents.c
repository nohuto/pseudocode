/*
 * XREFs of PopPowerLimitUpdatePendingEvents
 * Callers:
 *     PopEvaluatePowerLimitChange
 *     PoQueryPowerLimitValue
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall PopPowerLimitUpdatePendingEvents(__int64 a1)
{
  _KEVENT *v2; // rcx
  LONG result; // eax
  _KEVENT *v4; // rcx

  if ( !*(_DWORD *)(a1 + 176) && !*(_DWORD *)(a1 + 180) )
  {
    v2 = *(_KEVENT **)(a1 + 192);
    if ( v2 )
    {
      result = KeSetEvent(v2, 0, 0);
    }
    v4 = *(_KEVENT **)(a1 + 184);
    if ( v4 )
    {
      return KeSetEvent(v4, 0, 0);
    }
  }
  return result;
}
