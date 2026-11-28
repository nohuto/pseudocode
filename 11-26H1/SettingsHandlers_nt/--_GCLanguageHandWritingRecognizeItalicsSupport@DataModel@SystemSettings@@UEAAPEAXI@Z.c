/*
 * XREFs of ??_GCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2C84
 * Callers:
 *     ??_ECLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800F29E0 (--_ECLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F2664 (--1CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::~CLanguageHandWritingRecognizeItalicsSupport(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
