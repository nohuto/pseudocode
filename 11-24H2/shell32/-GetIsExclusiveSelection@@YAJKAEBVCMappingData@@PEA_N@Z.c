/*
 * XREFs of ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x18049C03C
 * Callers:
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x1804A093C (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804A3550 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ?Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x18049C4F4 (-Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 */

__int64 __fastcall GetIsExclusiveSelection(unsigned int a1, const struct CMappingData *this, bool *a3)
{
  __int64 result; // rax
  bool *v4; // r9
  int v5; // r11d
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  result = 0LL;
  if ( a1 != -1 )
  {
    v6 = 0LL;
    result = CMappingData::Map(this, a1, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v6);
    if ( (int)result >= 0 )
      *v4 = HIDWORD(v6) != v5;
  }
  return result;
}
