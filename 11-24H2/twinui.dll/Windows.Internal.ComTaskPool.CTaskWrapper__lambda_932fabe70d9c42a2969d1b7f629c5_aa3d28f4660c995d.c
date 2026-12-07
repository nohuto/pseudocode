/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___::_CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7___((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
