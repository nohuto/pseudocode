/*
 * XREFs of ?SkipStructV1@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ
 * Callers:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV1(bond::InputBuffer *this)
{
  int v2; // eax
  _QWORD *result; // rax
  char v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF
  int v6; // [rsp+48h] [rbp+20h] BYREF

  bond::detail::RecursionGuard::RecursionGuard((bond::detail::RecursionGuard *)&v4);
  do
  {
    if ( *((_WORD *)this + 16) == 2 )
    {
      v5 = 0;
      bond::InputBuffer::ReadVariableUnsigned<unsigned int>((unsigned int *)this, &v5);
    }
    LOWORD(v5) = 0;
    v6 = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(this, &v6, &v5);
    v2 = v6;
    if ( !v6 )
    {
      break;
    }
    do
    {
      if ( v2 == 1 )
      {
        break;
      }
      bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>(this);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(this, &v6, &v5);
      v2 = v6;
    }
    while ( v6 );
  }
  while ( v2 );
  result = NtCurrentTeb()->ThreadLocalStoragePointer;
  --*(_DWORD *)(result[tls_index] + 12LL);
  return result;
}
