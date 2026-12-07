/*
 * XREFs of ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ
 * Callers:
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$1
 * Callees:
 *     ??1?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::vector<unsigned char>::~vector<unsigned char>(__int64 a1)
{
  bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>(a1);
}
