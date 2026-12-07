/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___::_CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___::_CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
