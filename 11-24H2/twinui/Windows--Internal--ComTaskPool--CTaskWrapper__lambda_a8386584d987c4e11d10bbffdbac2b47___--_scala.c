/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::_scalar_deleting_destructor_ @ 0x1801843D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::_CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___ @ 0x1801815D4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___::_CTaskWrapper__lambda_a8386584d987c4e11d10bbffdbac2b47___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
