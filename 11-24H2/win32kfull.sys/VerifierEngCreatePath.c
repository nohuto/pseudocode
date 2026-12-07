/*
 * XREFs of VerifierEngCreatePath
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 *     EngCreatePath
 */

PATHOBJ *__fastcall VerifierEngCreatePath(int a1, int a2)
{
  if ( (unsigned int)VerifierRandomFailure(a1, a2) )
  {
    return 0LL;
  }
  else
  {
    return EngCreatePath();
  }
}
