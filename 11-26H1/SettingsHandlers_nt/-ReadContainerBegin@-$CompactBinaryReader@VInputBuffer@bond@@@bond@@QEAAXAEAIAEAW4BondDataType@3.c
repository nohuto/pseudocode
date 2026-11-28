/*
 * XREFs of ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x18005E12C
 * Callers:
 *     ??$SkipType@$0M@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x180054FE0 (--$SkipType@$0M@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$DeserializeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180206568 (--$DeserializeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HA.c)
 *     ??$DeserializeMapElements@UBuiltInProtocols@bond@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180206C10 (--$DeserializeMapElements@UBuiltInProtocols@bond@@V-$map@V-$basic_string@GU-$char_t_ea_180206C10.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z @ 0x180052CC0 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z.c)
 *     ?Read@?$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x18005DE64 (-Read@-$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x18005E050 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 *     ?content@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEBAPEBDXZ @ 0x180061860 (-content@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEBAPEBDXZ.c)
 */

__int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(
        bond::InputBuffer *this,
        _DWORD *a2,
        int *a3)
{
  unsigned int v6; // r8d
  __int64 result; // rax
  __int64 v8; // rdx
  char *v9; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v9) = 0;
  bond::InputBuffer::Read(this, (unsigned __int8 *)&v9);
  v6 = (unsigned __int8)v9;
  *a3 = (unsigned __int8)v9 & 0x1F;
  result = 2LL;
  if ( *((_WORD *)this + 16) == 2 && ((unsigned __int8)v9 & 0xE0) != 0 )
  {
    *a2 = (v6 >> 5) - 1;
  }
  else
  {
    v8 = *((unsigned int *)this + 6);
    if ( *((unsigned int *)this + 4) <= (unsigned __int64)(v8 + 4) )
    {
      return bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>(this, a2);
    }
    else
    {
      v9 = (char *)(v8 + *(_QWORD *)this);
      bond::input_buffer::VariableUnsignedUnchecked<unsigned int,0>::Read(&v9, a2);
      result = bond::detail::basic_string_stream<1024,std::allocator<char>>::content(this);
      *((_DWORD *)this + 6) = (_DWORD)v9 - result;
    }
  }
  return result;
}
