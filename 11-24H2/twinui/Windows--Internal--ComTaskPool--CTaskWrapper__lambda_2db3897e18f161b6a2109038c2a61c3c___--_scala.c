/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___::_scalar_deleting_destructor_ @ 0x180184150
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___::_CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___ @ 0x180181444 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___::_CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
