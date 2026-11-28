/*
 * XREFs of ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18012CA10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x1801268E0 (--$TextToSpeechVoice@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z.c)
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18012C714 (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 *     ?_findByDisplayName@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@IEBAPEBUSChoice@123@PEAUHSTRING__@@@Z @ 0x18012CFC0 (-_findByDisplayName@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@Speec.c)
 *     ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013D7A8 (-SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$basic_string@GU-$char.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::SetValue(
        SystemSettings::Speech::CTextToSpeechVoiceSetting *this,
        HSTRING a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  WCHAR *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF
  PCWSTR StringRawBuffer; // [rsp+68h] [rbp+20h] BYREF

  v12 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SetValue();
  v4 = v12;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  SpeechPlatformSettingsTelemetry::TextToSpeechVoice<unsigned short const *,long const &>(&StringRawBuffer, (int *)&v12);
  v5 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::_findByDisplayName(
         this,
         a2);
  if ( v5 )
  {
    v7 = (WCHAR *)WindowsGetStringRawBuffer(*(HSTRING *)(v5 + 16), 0LL);
    v8 = std::wstring::wstring(v10, v7);
    SystemSettings::Speech::AddVoicesSingleton::SetDefaultVoiceLanguage(v9, v8);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3EF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
