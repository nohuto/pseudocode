/*
 * XREFs of KeSystemFullyCacheCoherent
 * Callers:
 *     HalpGetCacheCoherency
 * Callees:
 *     <none>
 */

__int64 KeSystemFullyCacheCoherent()
{
  return (unsigned int)KiSystemFullyCoherent;
}
