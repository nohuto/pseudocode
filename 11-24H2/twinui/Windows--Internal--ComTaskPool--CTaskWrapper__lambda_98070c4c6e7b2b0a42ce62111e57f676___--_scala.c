/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___::_scalar_deleting_destructor_ @ 0x180191490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___::_CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___ @ 0x180190DF8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___::_CTaskWrapper__lambda_98070c4c6e7b2b0a42ce62111e57f676___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
