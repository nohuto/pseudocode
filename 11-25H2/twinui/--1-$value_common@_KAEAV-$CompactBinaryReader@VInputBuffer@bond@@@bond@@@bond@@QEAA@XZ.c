/*
 * XREFs of ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023FCB4
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023A0F0 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V-$.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023A34C (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V-$Req.c)
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023B278 (--$MatchingTypeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$Compact.c)
 *     ??1?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18023FC4C (--1-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023C580 (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

unsigned __int64 __fastcall bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  unsigned __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<short,bond::CompactBinaryReader<bond::InputBuffer>>(*(unsigned int **)a1);
  return result;
}
