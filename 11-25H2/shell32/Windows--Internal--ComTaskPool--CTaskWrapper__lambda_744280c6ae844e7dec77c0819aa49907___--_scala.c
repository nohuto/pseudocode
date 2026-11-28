/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::_scalar_deleting_destructor_ @ 0x1804F9D90
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::_CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___ @ 0x180210548 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___--_CTask.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::_CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
