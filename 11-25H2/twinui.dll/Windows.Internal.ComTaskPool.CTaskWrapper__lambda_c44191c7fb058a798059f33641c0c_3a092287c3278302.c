/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___::_CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___::_CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
