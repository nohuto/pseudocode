/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::_scalar_deleting_destructor_ @ 0x180183700
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::_CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___ @ 0x180180A3C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::_CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
