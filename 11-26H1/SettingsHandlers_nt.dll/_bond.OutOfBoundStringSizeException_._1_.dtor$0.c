/*
 * XREFs of _bond::OutOfBoundStringSizeException_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ
 */

void __fastcall bond::OutOfBoundStringSizeException_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>(a2 + 32);
}
