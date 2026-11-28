/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___::_scalar_deleting_destructor_ @ 0x180183740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___::_CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___ @ 0x180180A64 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___::_CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
