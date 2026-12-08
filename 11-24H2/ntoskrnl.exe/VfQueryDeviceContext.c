/*
 * XREFs of VfQueryDeviceContext
 * Callers:
 *     <none>
 * Callees:
 *     ViIsContextIdValid
 *     ViQueryObjectContext
 */

signed __int64 *__fastcall VfQueryDeviceContext(__int64 a1, int a2)
{
  unsigned int v2; // edx
  __int64 v3; // r9

  if ( ViVerifierEnabled && ViIsContextIdValid(0, a2) )
  {
    return ViQueryObjectContext(v3, 0, v2);
  }
  else
  {
    return 0LL;
  }
}
