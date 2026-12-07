/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da46c47a5a97b993d62186496e0c73cd___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da46c47a5a97b993d62186496e0c73cd___::_CTaskWrapper__lambda_da46c47a5a97b993d62186496e0c73cd___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da46c47a5a97b993d62186496e0c73cd___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da46c47a5a97b993d62186496e0c73cd___::_CTaskWrapper__lambda_da46c47a5a97b993d62186496e0c73cd___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x178);
  }
  return a1;
}
