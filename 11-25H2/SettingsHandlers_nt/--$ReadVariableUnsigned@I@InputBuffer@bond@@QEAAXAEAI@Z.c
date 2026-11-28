/*
 * XREFs of ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800A8360
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800A5E8C (--$BasicTypeField@V-$To@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Win.c)
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800A74D0 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ?SkipStructV2@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1800A8ECC (-SkipStructV2@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1800A8F18 (--$SkipType@$0BC@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1800B21AC (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDa.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800B2210 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x1800B2318 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 *     ?SkipStructV1@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1800B3174 (-SkipStructV1@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18025FCFC (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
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
