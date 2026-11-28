/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___::_scalar_deleting_destructor_ @ 0x180183840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___::_CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___ @ 0x180180B04 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___::_CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
