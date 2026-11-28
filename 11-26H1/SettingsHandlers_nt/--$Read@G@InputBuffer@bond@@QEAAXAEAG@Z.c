/*
 * XREFs of ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180053634
 * Callers:
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18005E1DC (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18005E2E8 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005CAD0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

__int64 __fastcall bond::InputBuffer::Read<unsigned short>(bond::InputBuffer *a1, _WORD *a2)
{
  __int64 result; // rax

  if ( (unsigned int)(*((_DWORD *)a1 + 4) - *((_DWORD *)a1 + 6)) < 2 )
    bond::InputBuffer::EofException(a1, 2u);
  result = *(_QWORD *)a1;
  *a2 = *(_WORD *)(*((unsigned int *)a1 + 6) + *(_QWORD *)a1);
  *((_DWORD *)a1 + 6) += 2;
  return result;
}
