/*
 * XREFs of RaidAdapterStopOnGatewayEmpty
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall RaidAdapterStopOnGatewayEmpty(__int64 a1, __int64 a2, _KEVENT *a3)
{
  LONG result; // eax

  result = (int)a3;
  if ( a3 )
  {
    return KeSetEvent(a3, 0, 0);
  }
  return result;
}
