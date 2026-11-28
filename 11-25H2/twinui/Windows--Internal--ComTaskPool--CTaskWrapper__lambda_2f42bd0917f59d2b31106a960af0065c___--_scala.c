/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___::_scalar_deleting_destructor_ @ 0x1801E74F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___::_CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___ @ 0x1801E736C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___::_CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
