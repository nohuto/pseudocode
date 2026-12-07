/*
 * XREFs of ?get_IsEnabled@CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNumberOfTextToSpeechVoices@Speech@SystemSettings@@YAJPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::get_IsEnabled(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        bool *a2)
{
  int NumberOfTextToSpeechVoices; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  NumberOfTextToSpeechVoices = SystemSettings::Speech::GetNumberOfTextToSpeechVoices(
                                 (SystemSettings::Speech *)&v7,
                                 (unsigned int *)a2);
  v4 = NumberOfTextToSpeechVoices;
  if ( NumberOfTextToSpeechVoices >= 0 )
  {
    *a2 = v7 != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1158LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)NumberOfTextToSpeechVoices);
    return v4;
  }
}
