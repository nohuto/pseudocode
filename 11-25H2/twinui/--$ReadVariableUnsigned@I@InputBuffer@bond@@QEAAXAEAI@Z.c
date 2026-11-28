/*
 * XREFs of ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x18023C498
 * Callers:
 *     ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@HV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023AA18 (--$DeserializeElementsChecked@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@HV-$C.c)
 *     ??$Field@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@QEBA_NAEBUdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x18023ACBC (--$Field@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V-$value@H.c)
 *     ??$Field@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@QEBA_NAEBUdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x18023AD04 (--$Field@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V-$valu.c)
 *     ??$Field@UtoolId_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@QEBA_NAEBUtoolId_type@var@Schema@RadialControllerTool@Input@Data@Windows@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x18023AD4C (--$Field@UtoolId_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V-$value@HAEAV-$Compac.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18023B6A0 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ?SkipStructV2@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18023CAAC (-SkipStructV2@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18023CADC (--$SkipType@$0BC@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x180241EFC (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDa.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x180241F60 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x180242068 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 *     ?SkipStructV1@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1802433E4 (-SkipStructV1@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::InputBuffer::ReadVariableUnsigned<unsigned int>(unsigned int *a1, int *a2)
{
  __int64 v3; // rdx
  __int64 result; // rax
  unsigned int v5; // r8d
  char *v6; // rdx
  int v7; // r10d
  _BYTE *v8; // r11
  char v9; // r8
  int v10; // r8d
  int v11; // r10d
  int v12; // r8d
  int v13; // eax

  v3 = a1[6];
  if ( a1[4] <= (unsigned __int64)(v3 + 4) )
    return bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>((bond::InputBuffer *)a1, a2);
  result = *(_QWORD *)a1;
  v5 = *(char *)(v3 + *(_QWORD *)a1);
  v6 = (char *)(*(_QWORD *)a1 + v3 + 1);
  v7 = v5 & 0x7F;
  *a2 = v7;
  if ( v5 >= 0x80 )
  {
    result = (unsigned int)*v6;
    v8 = v6 + 1;
    v9 = *v6;
    LODWORD(v6) = (_DWORD)v6 + 1;
    v10 = v7 | ((v9 & 0x7F) << 7);
    *a2 = v10;
    if ( (unsigned int)result >= 0x80 )
    {
      result = (unsigned int)(char)*v8;
      v6 = v8 + 1;
      v11 = v10 | ((*v8 & 0x7F) << 14);
      *a2 = v11;
      if ( (unsigned int)result >= 0x80 )
      {
        result = (unsigned int)*v6;
        v6 = v8 + 2;
        v12 = v11 | ((result & 0x7F) << 21);
        *a2 = v12;
        if ( (unsigned int)result >= 0x80 )
        {
          v13 = *v6;
          LODWORD(v6) = (_DWORD)v8 + 3;
          result = v12 | (unsigned int)(v13 << 28);
          *a2 = result;
        }
      }
    }
  }
  a1[6] = (_DWORD)v6 - *a1;
  return result;
}
