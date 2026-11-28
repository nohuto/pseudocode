/*
 * XREFs of ?_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA?AW4PROPDESC_FORMAT_FLAGS@@XZ @ 0x1804AC4F4
 * Callers:
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1804A72D0 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1804A7784 (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CIndividualConflictFastDataHelper::_GetDateModifiedFormatFlags(
        CIndividualConflictFastDataHelper *this)
{
  LARGE_INTEGER *v1; // r8
  unsigned int v3; // ebx
  LARGE_INTEGER *v4; // rcx
  PROPVARIANT propvar2; // [rsp+20h] [rbp-60h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT v8; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT v9; // [rsp+68h] [rbp-18h] BYREF

  v1 = (LARGE_INTEGER *)*((_QWORD *)this + 1);
  v3 = 144;
  if ( v1->LowPart + ((unsigned __int64)(unsigned int)v1->HighPart << 32) )
  {
    if ( v1[5].LowPart + ((unsigned __int64)(unsigned int)v1[5].HighPart << 32) )
    {
      propvar2.vt = 64;
      propvar2.hVal = v1[5];
      propvar1.vt = 64;
      propvar1.hVal = *v1;
      if ( !PropVariantCompareEx(&propvar1, &propvar2, PVCU_MINUTE, 0) )
      {
        v4 = (LARGE_INTEGER *)*((_QWORD *)this + 1);
        v8.vt = 64;
        v8.hVal = v4[5];
        v9.vt = 64;
        v9.hVal = *v4;
        if ( PropVariantCompareEx(&v9, &v8, PVCU_SECOND, 0) )
          return 160;
      }
    }
  }
  return v3;
}
