/*
 * XREFs of ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 *     ?ExceededMaxRecursionDepthException@bond@@YAXXZ
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ
 *     ?UnknownDataTypeException@bond@@YAXXZ
 *     ?UnknownProtocolException@bond@@YAXXZ
 * Callees:
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z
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
    bond::detail::basic_string_stream<1024,std::allocator<char>>::write(a1, v2);
    v2 = *v3;
  }
  return a1;
}
