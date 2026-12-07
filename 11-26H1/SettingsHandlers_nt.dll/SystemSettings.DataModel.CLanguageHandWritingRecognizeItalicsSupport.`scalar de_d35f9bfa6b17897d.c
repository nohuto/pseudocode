/*
 * XREFs of ??_GCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::~CLanguageHandWritingRecognizeItalicsSupport(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
