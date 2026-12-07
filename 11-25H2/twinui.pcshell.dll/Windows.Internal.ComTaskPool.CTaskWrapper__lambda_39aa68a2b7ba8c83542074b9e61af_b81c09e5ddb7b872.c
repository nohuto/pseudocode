/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_39aa68a2b7ba8c83542074b9e61afc1a___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_39aa68a2b7ba8c83542074b9e61afc1a___::_CTaskWrapper__lambda_39aa68a2b7ba8c83542074b9e61afc1a___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_39aa68a2b7ba8c83542074b9e61afc1a___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_39aa68a2b7ba8c83542074b9e61afc1a___::_CTaskWrapper__lambda_39aa68a2b7ba8c83542074b9e61afc1a___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x188);
  }
  return a1;
}
