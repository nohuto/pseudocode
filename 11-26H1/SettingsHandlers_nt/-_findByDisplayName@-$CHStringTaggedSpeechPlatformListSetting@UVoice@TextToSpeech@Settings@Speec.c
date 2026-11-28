/*
 * XREFs of ?_findByDisplayName@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@IEBAPEBUSChoice@123@PEAUHSTRING__@@@Z @ 0x1800D5D78
 * Callers:
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800D5AA0 (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 *     ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800D5CC0 (-SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::_findByDisplayName(
        __int64 a1,
        HSTRING a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 i; // rbx
  __int64 v6; // rax
  INT32 result; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  for ( i = 0LL; i < v2; ++i )
  {
    v6 = *(_QWORD *)(a1 + 208);
    result = 0;
    if ( WindowsCompareStringOrdinal(**(HSTRING **)(v6 + 8 * i), a2, &result) >= 0 && !result )
      return *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * i);
  }
  return 0LL;
}
