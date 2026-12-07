/*
 * XREFs of RtlpFlsInitialize
 * Callers:
 *     PspTlsInitialize
 * Callees:
 *     <none>
 */

void RtlpFlsInitialize()
{
  *(_OWORD *)&PspTlsContext = 0LL;
  unk_140E28260 = 0LL;
  *(_OWORD *)(&PspTlsContext + 1) = 0LL;
  *(__int128 *)((char *)&xmmword_140E28250 + 8) = 0LL;
}
