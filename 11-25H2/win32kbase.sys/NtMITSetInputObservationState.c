/*
 * XREFs of NtMITSetInputObservationState
 * Callers:
 *     <none>
 * Callees:
 *     IsInputThread
 *     SetUMInputObservationState
 */

__int64 __fastcall NtMITSetInputObservationState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // esi

  v3 = a3;
  v4 = a2;
  v5 = a1;
  if ( IsInputThread(a1, a2, a3) )
  {
    return SetUMInputObservationState(v5, v4, v3);
  }
  else
  {
    return 3221225506LL;
  }
}
