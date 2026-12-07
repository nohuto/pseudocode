/*
 * XREFs of ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 */

__int64 __fastcall bond::InputBuffer::Read<unsigned short>(bond::InputBuffer *a1, _WORD *a2)
{
  __int64 result; // rax

  if ( (unsigned int)(*((_DWORD *)a1 + 4) - *((_DWORD *)a1 + 6)) < 2 )
  {
    bond::InputBuffer::EofException(a1, 2u);
  }
  result = *(_QWORD *)a1;
  *a2 = *(_WORD *)(*((unsigned int *)a1 + 6) + *(_QWORD *)a1);
  *((_DWORD *)a1 + 6) += 2;
  return result;
}
