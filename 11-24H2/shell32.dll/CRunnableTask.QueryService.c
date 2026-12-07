/*
 * XREFs of ?QueryService@CRunnableTask@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRunnableTask::QueryService(
        CRunnableTask *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // r10d

  *a4 = 0LL;
  if ( _(a2, &IID_IQueryContinue) || _(v5, &IID_IObjectWithCancelEvent) )
  {
    return (**(unsigned int (__fastcall ***)(__int64, const struct _GUID *, __int64))(v6 - 8))(v6 - 8, a3, v7);
  }
  return v8;
}
