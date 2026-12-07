/*
 * XREFs of NetTrcGetNetBufferListCorrelationId
 * Callers:
 *     WfpAleClassify
 * Callees:
 *     <none>
 */

__int64 __fastcall NetTrcGetNetBufferListCorrelationId(__int64 a1)
{
  return *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
}
