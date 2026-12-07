/*
 * XREFs of VfQueryDeviceContext
 * Callers:
 *     <none>
 * Callees:
 *     ViIsContextIdValid
 *     ViQueryObjectContext
 */

signed __int64 *__fastcall VfQueryDeviceContext(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edx
  __int64 v4; // r9

  if ( ViVerifierEnabled && ViIsContextIdValid(0, a2, a3, a1) )
  {
    return ViQueryObjectContext(v4, 0, v3);
  }
  else
  {
    return 0LL;
  }
}
