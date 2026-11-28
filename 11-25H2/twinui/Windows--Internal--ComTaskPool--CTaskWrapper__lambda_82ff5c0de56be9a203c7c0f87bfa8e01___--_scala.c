/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::_scalar_deleting_destructor_ @ 0x180175950
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::_CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___ @ 0x1801751D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::_CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
