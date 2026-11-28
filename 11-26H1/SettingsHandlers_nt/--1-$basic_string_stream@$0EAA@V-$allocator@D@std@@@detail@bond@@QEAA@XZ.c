/*
 * XREFs of ??1?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18005A33C
 * Callers:
 *     _bond::detail::basic_string_stream_1024_std::allocator_char___::basic_string_stream_1024_std::allocator_char____::_1_::dtor$0 @ 0x180279B0F (_bond--detail--basic_string_stream_1024_std--allocator_char___--basic_string_stream_1024_std--al.c)
 *     _bond::InputBuffer::EofException_::_1_::dtor$0 @ 0x180279F30 (_bond--InputBuffer--EofException_--_1_--dtor$0.c)
 *     _bond::OutOfBoundStringSizeException_::_1_::dtor$0 @ 0x180279F42 (_bond--OutOfBoundStringSizeException_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16>(v2, *(_QWORD *)(a1 + 16) - (_QWORD)v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
