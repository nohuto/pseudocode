/*
 * XREFs of ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ
 * Callers:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z
 *     ?Read@?$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z
 *     ?Skip@InputBuffer@bond@@QEAAXI@Z
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<18>(bond::InputBuffer *this)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  unsigned int v4; // eax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  char *v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v2 = *((unsigned int *)this + 6);
  if ( *((unsigned int *)this + 4) <= (unsigned __int64)(v2 + 4) )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>(this, &v5);
  }
  else
  {
    v3 = *(_QWORD *)this;
    v6 = (char *)(*(_QWORD *)this + v2);
    bond::input_buffer::VariableUnsignedUnchecked<unsigned int,0>::Read(&v6, &v5);
    *((_DWORD *)this + 6) = (_DWORD)v6 - v3;
  }
  v4 = bond::detail::checked_multiply<unsigned int>(v5, 2u);
  bond::InputBuffer::Skip(this, v4);
}
