/*
 * XREFs of VfPoolCheckIncorrectFreeApi
 * Callers:
 *     ViIovExFreePool_Entry
 *     ViIovExFreePoolWithTag_Entry
 * Callees:
 *     VfIrpDatabaseCheckExFreePool
 */

void __fastcall VfPoolCheckIncorrectFreeApi(ULONG_PTR a1)
{
  VfIrpDatabaseCheckExFreePool(a1);
}
