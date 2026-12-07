/*
 * XREFs of CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___
 */

void *__fastcall CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}
