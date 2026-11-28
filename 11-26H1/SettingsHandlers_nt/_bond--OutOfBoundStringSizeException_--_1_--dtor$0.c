/*
 * XREFs of _bond::OutOfBoundStringSizeException_::_1_::dtor$0 @ 0x180279F42
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall bond::OutOfBoundStringSizeException_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>(a2 + 32);
}
