/*
 * XREFs of ??_E?$sp_array_base@V?$sp_array_state@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@detail@boost@@@detail@boost@@UEAAPEAXI@Z @ 0x180147560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &boost::detail::sp_counted_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
