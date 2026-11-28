/*
 * XREFs of ?RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007DE70
 * Callers:
 *     ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18007B2A0 (-GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA-AV-$unique_any_t.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x18007BA84 (-GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreV.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorSettingsCrashFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007DB94 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NarratorSettingsCrashFix@@@details@wil@@Q.c)
 *     ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007E078 (-RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vec.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180080588 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x180092438 (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::RetrieveDefaultVoice(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this,
        unsigned __int16 **a2)
{
  unsigned int UserDefaultUILanguage; // ebx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  int NlsForm; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  PCWSTR StringRawBuffer; // rbx
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v11; // rcx
  struct SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  __int64 CachedVoices; // rax
  __int64 v14; // rcx
  int DefaultVoiceInternal; // ebx
  const char *v16; // r9
  _BYTE v17[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v19; // [rsp+50h] [rbp+8h] BYREF
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  v19 = (HSTRING)this;
  UserDefaultUILanguage = dword_1803A1340;
  if ( !dword_1803A1340 )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    dword_1803A1340 = UserDefaultUILanguage;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = Bcp47FromLcid(UserDefaultUILanguage, &string);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    WindowsDeleteString(0LL);
    v19 = 0LL;
    NlsForm = Bcp47GetNlsForm(string, &v19);
    v9 = NlsForm;
    if ( NlsForm >= 0 )
    {
      try
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorSettingsCrashFix>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NarratorSettingsCrashFix>::GetImpl'::`2'::impl,
          1u,
          v8);
        StringRawBuffer = WindowsGetStringRawBuffer(v19, 0LL);
        OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v11);
        CachedVoices = SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices(OnecoreVoiceInformation, v17);
        DefaultVoiceInternal = SystemSettings::DataModel::CMagnifierVoicesSingleton::RetrieveDefaultVoiceInternal(
                                 v14,
                                 CachedVoices,
                                 StringRawBuffer,
                                 a2);
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(v17);
        if ( DefaultVoiceInternal >= 0 )
        {
          WindowsDeleteString(v19);
          v19 = 0LL;
          WindowsDeleteString(string);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x337,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
            (const char *)(unsigned int)DefaultVoiceInternal);
          WindowsDeleteString(v19);
          v19 = 0LL;
          WindowsDeleteString(string);
          result = (unsigned int)DefaultVoiceInternal;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x341,
                               (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                               v16);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x331,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)NlsForm);
      WindowsDeleteString(v19);
      v19 = 0LL;
      WindowsDeleteString(string);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v4);
    WindowsDeleteString(string);
    return v5;
  }
  return result;
}
