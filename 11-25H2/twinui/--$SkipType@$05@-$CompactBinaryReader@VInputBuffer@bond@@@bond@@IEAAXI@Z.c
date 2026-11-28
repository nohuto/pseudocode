/*
 * XREFs of ??$SkipType@$05@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x18023C9C0
 * Callers:
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z @ 0x18023CC0C (--$SkipType@AEAI@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enum.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z @ 0x18023AE50 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z.c)
 *     ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x180241D70 (-Read@-$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<6>(
        bond::InputBuffer *this,
        unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 )
  {
    v3 = a2;
    do
    {
      v4 = *((unsigned int *)this + 6);
      v8 = 0LL;
      if ( *((unsigned int *)this + 4) <= (unsigned __int64)(v4 + 9) )
      {
        result = bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(this, &v8);
      }
      else
      {
        v5 = *(char *)(v4 + *(_QWORD *)this);
        v6 = *(_QWORD *)this + 1LL + v4;
        result = v5 & 0x7F;
        v9 = v6;
        v8 = result;
        if ( v5 >= 0x80 )
        {
          result = bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(&v9, &v8);
          LODWORD(v6) = v9;
        }
        *((_DWORD *)this + 6) = v6 - *(_DWORD *)this;
      }
      --v3;
    }
    while ( v3 );
  }
  return result;
}
