/*
 * XREFs of NetTrcGetNetBufferListCorrelationId @ 0x1400F92C0
 * Callers:
 *     WfpAleClassify @ 0x140071A94 (WfpAleClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NetTrcGetNetBufferListCorrelationId(__int64 a1)
{
  return *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
}
