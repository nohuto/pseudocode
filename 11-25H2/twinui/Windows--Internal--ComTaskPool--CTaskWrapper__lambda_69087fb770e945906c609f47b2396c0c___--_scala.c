/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___::_scalar_deleting_destructor_ @ 0x180183900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___::_CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___ @ 0x180180B7C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___::_CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
