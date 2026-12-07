/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb___::_CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb___::_CTaskWrapper__lambda_a633ee89d8cf9a236f931c9a8239c1eb___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x60);
  }
  return a1;
}
