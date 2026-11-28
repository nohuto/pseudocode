/*
 * XREFs of ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18005B198
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005CAD0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ExceededMaxRecursionDepthException@bond@@YAXXZ @ 0x18005CB80 (-ExceededMaxRecursionDepthException@bond@@YAXXZ.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x18005EC4C (-UnknownDataTypeException@bond@@YAXXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18005EC98 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x18021353C (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ @ 0x180213588 (-OutOfBoundStringSizeException@bond@@YAXXZ.c)
 * Callees:
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z @ 0x180062328 (-write@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@AEAAXD@Z.c)
 */

__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(__int64 a1, char *a2)
{
  char v2; // al
  char *v3; // rbx

  v2 = *a2;
  v3 = a2;
  while ( v2 )
  {
    ++v3;
    LOBYTE(a2) = v2;
    bond::detail::basic_string_stream<1024,std::allocator<char>>::write(a1, a2);
    v2 = *v3;
  }
  return a1;
}
