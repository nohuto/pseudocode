/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::_scalar_deleting_destructor_ @ 0x180184390
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::_CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___ @ 0x1801815AC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::_CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
