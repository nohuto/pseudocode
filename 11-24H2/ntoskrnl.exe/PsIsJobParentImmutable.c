/*
 * XREFs of PsIsJobParentImmutable
 * Callers:
 *     ObCreateSiloRootDirectory
 *     PspGetJobAssignmentDisposition
 *     PspIsJobMovable
 * Callees:
 *     <none>
 */

char __fastcall PsIsJobParentImmutable(__int64 a1)
{
  char result; // al

  if ( (*(_DWORD *)(a1 + 1556) & 1) != 0 )
  {
    return 1;
  }
  result = 0;
  if ( *(_QWORD *)(a1 + 1304) )
  {
    return 1;
  }
  return result;
}
