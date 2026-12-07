/*
 * XREFs of ?AddRef@CMergedFolder@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CTasksFolder@@UEAAKXZ
 */

__int64 __fastcall CMergedFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 16));
}
