/*
 * XREFs of ??_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014E0BC
 * Callers:
 *     ??_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18014DE70 (--_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ @ 0x18014D9EC (--1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::~CLanguageHandWritingCHStoCHTConversion(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
