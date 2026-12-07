/*
 * XREFs of ?Read@InputBuffer@bond@@QEAAXAEAE@Z
 * Callers:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@_K@bond@@YAXAEAVInputBuffer@0@AEA_K@Z
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YAXAEAVInputBuffer@0@AEAG@Z
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 */

void __fastcall bond::InputBuffer::Read(bond::InputBuffer *this, unsigned __int8 *a2)
{
  __int64 v2; // r9
  unsigned __int8 v4; // dl

  v2 = *((unsigned int *)this + 6);
  if ( *((_DWORD *)this + 4) == (_DWORD)v2 )
  {
    bond::InputBuffer::EofException(this, 1u);
  }
  v4 = *(_BYTE *)(v2 + *(_QWORD *)this);
  *((_DWORD *)this + 6) = v2 + 1;
  *a2 = v4;
}
