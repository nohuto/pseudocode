/*
 * XREFs of IppCompleteIcmpErrorChain @ 0x140117010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompleteIcmpErrorChain(__int64 a1, int a2)
{
  _InterlockedAdd(&dword_14022E378, -a2);
  return NetioCompleteNetBufferAndNetBufferListChain();
}
