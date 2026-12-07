/*
 * XREFs of HvlDmaFlushDeviceDomainVaList
 * Callers:
 *     <none>
 * Callees:
 *     HvlDmaFlushDeviceDomain
 *     HvlpDmaFastFlushDeviceDomainVaList
 *     HvlpDmaSlowFlushDeviceDomainVaList
 */

__int64 __fastcall HvlDmaFlushDeviceDomainVaList(int *a1, __int64 a2, void *a3, char a4)
{
  if ( (unsigned int)(a2 - 1) > 0x1FB )
  {
    return HvlDmaFlushDeviceDomain(a1, a2);
  }
  if ( (unsigned int)a2 <= 0xA && (HvlEnlightenments & 0x80) != 0 )
  {
    return HvlpDmaFastFlushDeviceDomainVaList(a1, a2, a3, a4);
  }
  return HvlpDmaSlowFlushDeviceDomainVaList(a1, a2, a3, a4);
}
