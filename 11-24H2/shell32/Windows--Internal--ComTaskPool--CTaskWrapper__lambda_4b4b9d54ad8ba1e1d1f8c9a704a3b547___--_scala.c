/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___::_scalar_deleting_destructor_ @ 0x1804ED150
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___::_CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___ @ 0x1804ECB74 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___::_CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
