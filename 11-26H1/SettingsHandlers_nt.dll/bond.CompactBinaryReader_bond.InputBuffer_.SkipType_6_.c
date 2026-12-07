/*
 * XREFs of ??$SkipType@$05@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z
 * Callers:
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z
 *     ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z
 */

unsigned __int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<6>(
        bond::InputBuffer *this,
        unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  char *v7; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v9; // [rsp+40h] [rbp+18h] BYREF
  char *v10; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 )
  {
    v3 = a2;
    do
    {
      v4 = *((unsigned int *)this + 6);
      v5 = *((unsigned int *)this + 4);
      v9 = 0LL;
      if ( v5 <= v4 + 9 )
      {
        result = bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>(this, &v9);
      }
      else
      {
        v6 = *(char *)(*(_QWORD *)this + v4);
        v7 = (char *)(*(_QWORD *)this + 1LL + v4);
        result = v6 & 0x7F;
        v10 = v7;
        v9 = result;
        if ( v6 >= 0x80 )
        {
          result = bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(&v10, &v9);
          LODWORD(v7) = (_DWORD)v10;
        }
        *((_DWORD *)this + 6) = (_DWORD)v7 - *(_DWORD *)this;
      }
      --v3;
    }
    while ( v3 );
  }
  return result;
}
