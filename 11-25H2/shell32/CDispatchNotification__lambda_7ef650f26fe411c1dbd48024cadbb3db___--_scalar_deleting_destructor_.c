/*
 * XREFs of CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::_scalar_deleting_destructor_ @ 0x180331FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::_CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___ @ 0x1803316B0 (CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___--_CDispatchNotification__lambd.c)
 */

void *__fastcall CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::_CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
