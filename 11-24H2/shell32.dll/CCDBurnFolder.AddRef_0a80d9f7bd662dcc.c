/*
 * XREFs of ?AddRef@CCDBurnFolder@@WKI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CTasksFolder@@UEAAKXZ
 */

__int64 __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 168));
}
