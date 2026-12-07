/*
 * XREFs of ??$SkipType@$03@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ
 * Callers:
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z
 *     ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z
 */

__int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<4>(bond::InputBuffer *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  char *v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = *((unsigned int *)this + 6);
  if ( *((unsigned int *)this + 4) <= (unsigned __int64)(v2 + 9) )
  {
    return bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(this, &v6);
  }
  v3 = *(char *)(*(_QWORD *)this + v2);
  v4 = (char *)(*(_QWORD *)this + 1LL + v2);
  result = v3 & 0x7F;
  v7 = v4;
  v6 = result;
  if ( v3 >= 0x80 )
  {
    result = bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(&v7, (unsigned __int64 *)&v6);
    LODWORD(v4) = (_DWORD)v7;
  }
  *((_DWORD *)this + 6) = (_DWORD)v4 - *(_DWORD *)this;
  return result;
}
