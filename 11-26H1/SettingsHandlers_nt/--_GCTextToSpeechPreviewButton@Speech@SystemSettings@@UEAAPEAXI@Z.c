/*
 * XREFs of ??_GCTextToSpeechPreviewButton@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800D4890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAA@XZ @ 0x1800D4488 (--1CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::CTextToSpeechPreviewButton *__fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::`scalar deleting destructor'(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        char a2)
{
  SystemSettings::Speech::CTextToSpeechPreviewButton::~CTextToSpeechPreviewButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
