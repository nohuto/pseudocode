/*
 * XREFs of NetTrcGetNetBufferListCorrelationId @ 0x1400F9020
 * Callers:
 *     WfpAleClassify @ 0x140071A54 (WfpAleClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NetTrcGetNetBufferListCorrelationId(__int64 a1)
{
  return *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
}
