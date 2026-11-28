/*
 * XREFs of ??_GCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2D7C
 * Callers:
 *     ??_ECLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800F2A00 (--_ECLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F2818 (--1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::~CLanguageKeyboardLayoutSelection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
