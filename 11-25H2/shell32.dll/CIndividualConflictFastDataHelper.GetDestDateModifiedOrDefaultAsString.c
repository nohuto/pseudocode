/*
 * XREFs of ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 * Callers:
 *     ?SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z
 *     ?_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA?AW4PROPDESC_FORMAT_FLAGS@@XZ
 */

__int64 __fastcall CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
        CIndividualConflictFastDataHelper *this,
        unsigned __int16 **a2)
{
  unsigned int DateModifiedFormatFlags; // eax
  int v6; // [rsp+20h] [rbp-38h]
  struct tagPROPVARIANT v7; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( !(*(unsigned int *)(*((_QWORD *)this + 1) + 40LL)
       + ((unsigned __int64)*(unsigned int *)(*((_QWORD *)this + 1) + 44LL) << 32)) )
  {
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x81ABu,
             0LL,
             (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExCoAlloc,
             v6,
             (char *)a2);
  }
  DateModifiedFormatFlags = CIndividualConflictFastDataHelper::_GetDateModifiedFormatFlags(this);
  v7.vt = 64;
  v7.hVal.QuadPart = *(_QWORD *)(*((_QWORD *)this + 1) + 40LL);
  return CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
           this,
           &PKEY_DateModified,
           &v7,
           DateModifiedFormatFlags,
           a2);
}
