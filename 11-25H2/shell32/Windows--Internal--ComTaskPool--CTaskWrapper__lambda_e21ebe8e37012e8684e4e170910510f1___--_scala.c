/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e21ebe8e37012e8684e4e170910510f1___::_scalar_deleting_destructor_ @ 0x18033DA60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e21ebe8e37012e8684e4e170910510f1___::_CTaskWrapper__lambda_e21ebe8e37012e8684e4e170910510f1___ @ 0x18033D6A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e21ebe8e37012e8684e4e170910510f1___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e21ebe8e37012e8684e4e170910510f1___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e21ebe8e37012e8684e4e170910510f1___::_CTaskWrapper__lambda_e21ebe8e37012e8684e4e170910510f1___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
