/*
 * XREFs of PspIsParentProcess
 * Callers:
 *     PspOneDirectionSecurityDomainCombine
 *     PspProcessOpen
 *     PspThreadOpen
 * Callees:
 *     <none>
 */

bool __fastcall PspIsParentProcess(__int64 a1, __int64 a2)
{
  bool result; // al

  result = 0;
  if ( *(_QWORD *)(a2 + 720) == *(_QWORD *)(a1 + 464) )
  {
    return *(_QWORD *)(a2 + 1656) > *(_QWORD *)(a1 + 1656);
  }
  return result;
}
