/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::_scalar_deleting_destructor_ @ 0x180184410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::_CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___ @ 0x1801815FC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::_CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
