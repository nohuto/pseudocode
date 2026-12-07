/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e___::_CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e___::_CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x188);
  }
  return a1;
}
