/*
 * XREFs of ?RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 * Callees:
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorSettingsCrashFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  __int64 v9; // r9
  unsigned int v10; // ebx
  unsigned __int16 *StringRawBuffer; // rbx
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v12; // rcx
  struct SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  __int64 CachedVoices; // rax
  __int64 v15; // rcx
  int DefaultVoiceInternal; // ebx
  const char *v17; // r9
  _BYTE v18[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING v20; // [rsp+50h] [rbp+8h] BYREF
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  v20 = (HSTRING)this;
  UserDefaultUILanguage = dword_18042CE40;
  if ( !dword_18042CE40 )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    dword_18042CE40 = UserDefaultUILanguage;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = Bcp47FromLcid(UserDefaultUILanguage, (__int64)&string);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v20 = 0LL;
    WindowsDeleteString(0LL);
    v20 = 0LL;
    NlsForm = Bcp47GetNlsForm((__int64)string, (__int64)&v20);
    v10 = NlsForm;
    if ( NlsForm >= 0 )
    {
      try
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorSettingsCrashFix>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_NarratorSettingsCrashFix>::GetImpl'::`2'::impl,
          1u,
          v8,
          v9);
        StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v20, 0LL);
        OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v12);
        CachedVoices = SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices(
                         (__int64)OnecoreVoiceInformation,
                         (__int64)v18);
        DefaultVoiceInternal = SystemSettings::DataModel::CMagnifierVoicesSingleton::RetrieveDefaultVoiceInternal(
                                 v15,
                                 CachedVoices,
                                 StringRawBuffer,
                                 a2);
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy((__int64)v18);
        if ( DefaultVoiceInternal >= 0 )
        {
          WindowsDeleteString(v20);
          v20 = 0LL;
          WindowsDeleteString(string);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1114LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
            (const char *)(unsigned int)DefaultVoiceInternal);
          WindowsDeleteString(v20);
          v20 = 0LL;
          WindowsDeleteString(string);
          result = (unsigned int)DefaultVoiceInternal;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x464,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                               v17);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1108LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)NlsForm);
      WindowsDeleteString(v20);
      v20 = 0LL;
      WindowsDeleteString(string);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1105LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v4);
    WindowsDeleteString(string);
    return v5;
  }
  return result;
}
