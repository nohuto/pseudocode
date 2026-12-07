/*
 * XREFs of ViIovExFreePool_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfPoolCheckIncorrectFreeApi
 */

void __fastcall ViIovExFreePool_Entry(__int64 a1)
{
  VfPoolCheckIncorrectFreeApi(*(_QWORD *)(a1 + 8));
}
