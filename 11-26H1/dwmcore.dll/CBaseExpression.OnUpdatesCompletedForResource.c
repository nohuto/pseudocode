/*
 * XREFs of ?OnUpdatesCompletedForResource@CBaseExpression@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseExpression::OnUpdatesCompletedForResource(CBaseExpression *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 25);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 616LL))(v1);
  }
  return 0LL;
}
