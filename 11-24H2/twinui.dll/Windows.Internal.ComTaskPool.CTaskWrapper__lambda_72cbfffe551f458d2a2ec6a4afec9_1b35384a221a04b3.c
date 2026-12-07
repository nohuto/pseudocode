/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___::_CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___::_CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
