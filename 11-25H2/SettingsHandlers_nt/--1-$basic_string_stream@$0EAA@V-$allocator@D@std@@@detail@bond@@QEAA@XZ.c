/*
 * XREFs of ??1?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x1800AD898
 * Callers:
 *     _bond::detail::basic_string_stream_1024_std::allocator_char___::basic_string_stream_1024_std::allocator_char____::_1_::dtor$0 @ 0x1802D2D66 (_bond--detail--basic_string_stream_1024_std--allocator_char___--basic_string_stream_1024_std--al.c)
 *     _bond::OutOfBoundObjectSizeException_::_1_::dtor$0 @ 0x1802D2EAD (_bond--OutOfBoundObjectSizeException_--_1_--dtor$0.c)
 *     _bond::CompactBinaryReader_bond::InputBuffer_::Read_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$0 @ 0x1802D310F (_bond--CompactBinaryReader_bond--InputBuffer_--Read_std--basic_string_unsigned_short_std--char_t.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, *(_QWORD *)(a1 + 16) - (_QWORD)v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
