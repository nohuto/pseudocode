/*
 * XREFs of ?GetFilterCondition@CFilterWorkerItem@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilterWorkerItem::GetFilterCondition(CFilterWorkerItem *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *))this + 3))(*((_QWORD *)this + 3), a2);
}
