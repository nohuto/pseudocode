/*
 * XREFs of VerifierEngCreateClip
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 */

CLIPOBJ *__fastcall VerifierEngCreateClip(int a1, int a2)
{
  if ( (unsigned int)VerifierRandomFailure(a1, a2) )
  {
    return 0LL;
  }
  else
  {
    return EngCreateClip();
  }
}
