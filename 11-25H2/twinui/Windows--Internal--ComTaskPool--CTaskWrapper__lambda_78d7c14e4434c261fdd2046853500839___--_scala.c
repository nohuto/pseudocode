/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::_scalar_deleting_destructor_ @ 0x180183940
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::_CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___ @ 0x180180BA4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::_CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
