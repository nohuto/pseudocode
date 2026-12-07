/*
 * XREFs of ResumingDiscoveringOperationEvent
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall ResumingDiscoveringOperationEvent(_DWORD *a1)
{
  char result; // al

  if ( *a1 != 3 )
  {
    return 0;
  }
  result = 1;
  if ( a1[2] != 1 )
  {
    return 0;
  }
  return result;
}
