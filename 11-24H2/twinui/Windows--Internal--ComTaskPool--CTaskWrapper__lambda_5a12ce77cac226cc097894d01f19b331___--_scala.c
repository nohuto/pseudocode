/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___::_scalar_deleting_destructor_ @ 0x180184250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___::_CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___ @ 0x1801814E4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___::_CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
