/*
 * XREFs of ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18023B59C
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023AFF0 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V-$.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023B24C (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V-$Req.c)
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023C178 (--$MatchingTypeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$Compact.c)
 * Callees:
 *     ??$Read@F@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x18023C4BC (--$Read@F@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 */

__int64 __fastcall bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
        __int64 *a1,
        _DWORD *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int16 v5; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)a1 + 8) = 0;
  v3 = *a1;
  v5 = 0;
  bond::CompactBinaryReader<bond::InputBuffer>::Read<short>(v3, &v5);
  result = (unsigned int)v5;
  *a2 = result;
  return result;
}
