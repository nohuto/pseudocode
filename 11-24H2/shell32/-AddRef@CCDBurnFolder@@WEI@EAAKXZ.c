/*
 * XREFs of ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x1802C6FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 72));
}
