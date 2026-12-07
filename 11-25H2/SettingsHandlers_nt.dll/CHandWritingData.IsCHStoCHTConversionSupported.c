/*
 * XREFs of ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ
 * Callers:
 *     ?get_IsApplicable@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ
 */

bool __fastcall CHandWritingData::IsCHStoCHTConversionSupported(CHandWritingData *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 2048) )
  {
    return CHandWritingData::_IsChineseSimplified(this) != 0;
  }
  return v1;
}
