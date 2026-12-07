/*
 * XREFs of ?HasValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAggregateMultipleValues::HasValue(
        CAggregateMultipleValues *this,
        const struct tagPROPVARIANT *a2,
        int *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *, int *))(**((_QWORD **)this + 2) + 56LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
