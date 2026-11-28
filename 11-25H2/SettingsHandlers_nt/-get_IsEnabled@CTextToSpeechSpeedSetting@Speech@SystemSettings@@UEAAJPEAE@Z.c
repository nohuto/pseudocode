/*
 * XREFs of ?get_IsEnabled@CTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x18012E520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNumberOfTextToSpeechVoices@Speech@SystemSettings@@YAJPEAI@Z @ 0x18012A464 (-GetNumberOfTextToSpeechVoices@Speech@SystemSettings@@YAJPEAI@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::get_IsEnabled(
        SystemSettings::Speech::CTextToSpeechSpeedSetting *this,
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
      (void *)0x455,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)NumberOfTextToSpeechVoices);
    return v4;
  }
}
