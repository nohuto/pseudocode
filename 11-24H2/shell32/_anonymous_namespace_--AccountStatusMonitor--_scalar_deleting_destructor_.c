/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::_scalar_deleting_destructor_ @ 0x1805B8070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor @ 0x1805B7DF0 (_anonymous_namespace_--AccountStatusMonitor--_AccountStatusMonitor.c)
 */

void *__fastcall anonymous_namespace_::AccountStatusMonitor::_scalar_deleting_destructor_(void *a1, char a2)
{
  anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  return a1;
}
