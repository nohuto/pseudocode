/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::_scalar_deleting_destructor_ @ 0x180183980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::_CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___ @ 0x180180BCC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___::_CTaskWrapper__lambda_81ba5af4621cc8b50470da6eed93ab58___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
