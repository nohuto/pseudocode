/*
 * XREFs of Concurrency::details::_CancellationTokenCallback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___::_scalar_deleting_destructor_ @ 0x18012F740
 * Callers:
 *     <none>
 * Callees:
 *     ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x18012F7BC (--1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenCallback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___::_scalar_deleting_destructor_(
        Concurrency::details::_CancellationTokenRegistration *a1,
        char a2)
{
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x98);
  return a1;
}
