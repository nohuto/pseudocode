/*
 * XREFs of CmSiProcessTupleInitialize
 * Callers:
 *     CmpInitializeRegistryProcess
 * Callees:
 *     <none>
 */

void CmSiProcessTupleInitialize()
{
  CmpRegistryProcess = 0LL;
  *(_OWORD *)&xmmword_140EF7410 = 0LL;
  xmmword_140EF7420 = 0LL;
}
