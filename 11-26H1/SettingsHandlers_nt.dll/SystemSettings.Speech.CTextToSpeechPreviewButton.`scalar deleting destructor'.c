/*
 * XREFs of ??_GCTextToSpeechPreviewButton@Speech@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Speech::CTextToSpeechPreviewButton *__fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::`scalar deleting destructor'(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        char a2)
{
  SystemSettings::Speech::CTextToSpeechPreviewButton::~CTextToSpeechPreviewButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
