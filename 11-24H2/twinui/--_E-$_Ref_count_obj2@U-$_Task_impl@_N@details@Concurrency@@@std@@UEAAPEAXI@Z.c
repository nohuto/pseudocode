/*
 * XREFs of ??_E?$_Ref_count_obj2@U?$_Task_impl@_N@details@Concurrency@@@std@@UEAAPEAXI@Z @ 0x1801ED610
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Concurrency::details::_Task_impl<bool>>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Concurrency::details::_Task_impl<bool>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x168);
  return a1;
}
