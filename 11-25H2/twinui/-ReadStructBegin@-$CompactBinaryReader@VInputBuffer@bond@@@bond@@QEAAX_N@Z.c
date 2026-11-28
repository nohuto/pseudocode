/*
 * XREFs of ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x180242068
 * Callers:
 *     ??$Deserialize@UBuiltInProtocols@bond@@URadialControllerTool@Input@Data@Windows@@@?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x18023A6D0 (--$Deserialize@UBuiltInProtocols@bond@@URadialControllerTool@Input@Data@Windows@@@-$value@URadia.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18023A774 (--$Deserialize@UBuiltInProtocols@bond@@V-$CompactBinaryReader@VInputBuffer@bond@@@2@V-$cloud_sto.c)
 *     ??$NonBasicTypeField@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@4@@bond@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@9@@detail@bond@@YA_NAEBUdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@4@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023B3BC (--$NonBasicTypeField@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows.c)
 *     ??$NonBasicTypeField@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@9@@detail@bond@@YA_NAEBUtriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023B464 (--$NonBasicTypeField@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V-$To.c)
 *     ??$NonBasicTypeField@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@9@@detail@bond@@YA_NAEBUvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023B510 (--$NonBasicTypeField@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x18023C498 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 */

__int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(__int64 a1, char a2)
{
  __int64 result; // rax
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    result = 2LL;
    if ( *(_WORD *)(a1 + 32) == 2 )
    {
      v3 = 0;
      return bond::InputBuffer::ReadVariableUnsigned<unsigned int>((unsigned int *)a1, &v3);
    }
  }
  return result;
}
