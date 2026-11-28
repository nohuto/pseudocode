/*
 * XREFs of ??$SkipElements@V?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@detail@bond@@YAXAEBV?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@I@Z @ 0x180209F08
 * Callers:
 *     ??$DeserializeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180206568 (--$DeserializeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HA.c)
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180207AA0 (--$MatchingTypeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$Compact.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z @ 0x180052D1C (--$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z.c)
 *     ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x18005DF04 (-Read@-$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::detail::SkipElements<bond::value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        int a2)
{
  int v2; // edi
  unsigned int *v4; // rbx
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  char *v7; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v9; // [rsp+40h] [rbp+18h] BYREF
  char *v10; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 )
  {
    v2 = a2;
    do
    {
      v4 = *(unsigned int **)a1;
      --v2;
      *(_BYTE *)(a1 + 8) = 0;
      v9 = 0LL;
      v5 = v4[6];
      if ( v4[4] <= (unsigned __int64)(v5 + 9) )
      {
        result = bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned __int64>((bond::InputBuffer *)v4, &v9);
      }
      else
      {
        v6 = *(char *)(*(_QWORD *)v4 + v5);
        v7 = (char *)(*(_QWORD *)v4 + 1LL + v5);
        result = v6 & 0x7F;
        v10 = v7;
        v9 = result;
        if ( v6 >= 0x80 )
        {
          result = bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(&v10, &v9);
          LODWORD(v7) = (_DWORD)v10;
        }
        v4[6] = (_DWORD)v7 - *v4;
      }
    }
    while ( v2 );
  }
  return result;
}
