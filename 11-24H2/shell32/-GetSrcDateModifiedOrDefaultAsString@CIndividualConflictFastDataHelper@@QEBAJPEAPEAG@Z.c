/*
 * XREFs of ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x18049C084
 * Callers:
 *     ?SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x18049EA6C (-SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFast.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x18049ED50 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z @ 0x1800D5324 (-_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUta.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA?AW4PROPDESC_FORMAT_FLAGS@@XZ @ 0x1804A1054 (-_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA-AW4PROPDESC_FORMAT_FLAGS@@X.c)
 */

__int64 __fastcall CIndividualConflictFastDataHelper::GetSrcDateModifiedOrDefaultAsString(
        CIndividualConflictFastDataHelper *this,
        unsigned __int16 **a2)
{
  enum PROPDESC_FORMAT_FLAGS DateModifiedFormatFlags; // eax
  int v6; // [rsp+20h] [rbp-38h]
  struct tagPROPVARIANT v7; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( !(**((unsigned int **)this + 1) + ((unsigned __int64)*(unsigned int *)(*((_QWORD *)this + 1) + 4LL) << 32)) )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x81ABu,
             0LL,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v6,
             (char *)a2);
  DateModifiedFormatFlags = CIndividualConflictFastDataHelper::_GetDateModifiedFormatFlags(this);
  v7.vt = 64;
  v7.hVal.QuadPart = **((_QWORD **)this + 1);
  return CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
           this,
           &PKEY_DateModified,
           &v7,
           DateModifiedFormatFlags,
           a2);
}
