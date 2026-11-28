/*
 * XREFs of ??_E?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800EA1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA@XZ @ 0x1800EA220 (--1-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@U.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::`vector deleting destructor'(
        Concurrency::details::_Task_impl_base *a1,
        char a2)
{
  Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::~_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x160);
  return a1;
}
