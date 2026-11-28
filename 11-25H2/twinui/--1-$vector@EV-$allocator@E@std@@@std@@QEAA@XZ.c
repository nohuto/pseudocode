/*
 * XREFs of ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ @ 0x1800D7A04
 * Callers:
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$1 @ 0x1803B7EE8 (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<unsigned char>::~vector<unsigned char>(__int64 a1)
{
  return bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>(a1);
}
