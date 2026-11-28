/*
 * XREFs of ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023D480
 * Callers:
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180240BB4 (--1-$value_common@_KAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z @ 0x18023BD50 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z.c)
 *     ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x180242C70 (-Read@-$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(unsigned int *a1)
{
  __int64 v2; // r8
  __int64 v3; // rax
  unsigned __int64 v4; // rcx
  int v5; // edx
  unsigned __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = a1[6];
  if ( a1[4] <= (unsigned __int64)(v2 + 9) )
  {
    try
    {
      result = bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>((bond::InputBuffer *)a1, &v8);
    }
    catch ( ... )
    {
    }
  }
  else
  {
    v3 = *(_QWORD *)a1;
    v4 = *(char *)(*(_QWORD *)a1 + v2);
    v5 = v2 + v3 + 1;
    v7 = v2 + v3 + 1;
    result = v4 & 0x7F;
    v8 = result;
    if ( v4 >= 0x80 )
    {
      result = bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(&v7, &v8);
      v5 = v7;
    }
    a1[6] = v5 - *a1;
  }
  return result;
}
