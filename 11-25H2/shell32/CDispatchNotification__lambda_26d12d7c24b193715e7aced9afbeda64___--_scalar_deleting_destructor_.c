/*
 * XREFs of CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::_scalar_deleting_destructor_ @ 0x180331EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::_CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___ @ 0x180331638 (CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___--_CDispatchNotification__lambd.c)
 */

void *__fastcall CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::_CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
