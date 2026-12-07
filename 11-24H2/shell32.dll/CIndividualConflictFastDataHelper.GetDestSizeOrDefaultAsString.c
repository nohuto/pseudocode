/*
 * XREFs of ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 * Callers:
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ
 *     ?SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z
 */

__int64 __fastcall CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(
        CIndividualConflictFastDataHelper *this,
        unsigned __int16 **a2)
{
  int v3; // [rsp+20h] [rbp-38h]
  struct tagPROPVARIANT v4; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)this + 1) + 48LL) == -1LL )
  {
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x81ACu,
             -1LL,
             (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExCoAlloc,
             v3,
             (char *)a2);
  }
  v4.hVal.QuadPart = *(_QWORD *)(*((_QWORD *)this + 1) + 48LL);
  v4.vt = 21;
  return CIndividualConflictFastDataHelper::_ConvertPropVariantToString(this, &PKEY_Size, &v4, 0, a2);
}
