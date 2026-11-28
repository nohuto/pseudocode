/*
 * XREFs of ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1804A72D0
 * Callers:
 *     ?SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x1804A9BE4 (-SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflic.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804AA3FC (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z @ 0x1800B0AD4 (-_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUta.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA?AW4PROPDESC_FORMAT_FLAGS@@XZ @ 0x1804AC4F4 (-_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA-AW4PROPDESC_FORMAT_FLAGS@@X.c)
 */

__int64 __fastcall CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
        CIndividualConflictFastDataHelper *this,
        unsigned __int16 **a2)
{
  enum PROPDESC_FORMAT_FLAGS DateModifiedFormatFlags; // eax
  int v6; // [rsp+20h] [rbp-38h]
  struct tagPROPVARIANT v7; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( !(*(unsigned int *)(*((_QWORD *)this + 1) + 40LL)
       + ((unsigned __int64)*(unsigned int *)(*((_QWORD *)this + 1) + 44LL) << 32)) )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x81ABu,
             0LL,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v6,
             (char *)a2);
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
