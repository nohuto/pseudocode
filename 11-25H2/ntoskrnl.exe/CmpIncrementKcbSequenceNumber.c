/*
 * XREFs of CmpIncrementKcbSequenceNumber
 * Callers:
 *     CmDeleteLayeredKey
 *     CmpCreateTombstone
 * Callees:
 *     <none>
 */

void __fastcall CmpIncrementKcbSequenceNumber(__int64 a1)
{
  ++*(_QWORD *)(a1 + 304);
}
