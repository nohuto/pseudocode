/*
 * XREFs of VfQueryIrpContext
 * Callers:
 *     <none>
 * Callees:
 *     ViIsContextIdValid
 *     ViQueryObjectContext
 */

signed __int64 *__fastcall VfQueryIrpContext(__int64 a1, int a2)
{
  unsigned int v2; // edx
  __int64 v3; // r9
  int v4; // r10d

  if ( ViVerifierEnabled && ViIsContextIdValid(2, a2) )
  {
    return ViQueryObjectContext(v3, v4, v2);
  }
  else
  {
    return 0LL;
  }
}
