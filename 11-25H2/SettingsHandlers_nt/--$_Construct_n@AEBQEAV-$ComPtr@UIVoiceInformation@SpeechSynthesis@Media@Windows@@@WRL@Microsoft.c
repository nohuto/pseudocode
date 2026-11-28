/*
 * XREFs of ??$_Construct_n@AEBQEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@AEBQEAV123@@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_KAEBQEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@1@Z @ 0x1800EE740
 * Callers:
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x1800F028C (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@CAXXZ @ 0x180092624 (-_Xlength@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1.c)
 *     ?_Buy_raw@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800B3358 (-_Buy_raw@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z @ 0x1800CD75C (--$_Destroy_range@V-$allocator@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@.c)
 *     ??$_Emplace_back@AEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@?$_Uninitialized_backout_al@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAXAEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Z @ 0x1800EE7F4 (--$_Emplace_back@AEAV-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@.c)
 *     ??1?$_Tidy_guard@V?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1800EF094 (--1-$_Tidy_guard@V-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Micr.c)
 */

__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Construct_n<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> * const &,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> * const &>(
        __int64 **a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 result; // rax
  __int64 *v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v12; // [rsp+28h] [rbp-20h]
  __int64 **v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::_Xlength();
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Buy_raw(a1, a2);
    v7 = *a1;
    v8 = *a4;
    v9 = *a3;
    v11 = v7;
    v12 = v7;
    v13 = a1;
    if ( v9 != v8 )
    {
      do
      {
        std::_Uninitialized_backout_al<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>::_Emplace_back<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> &>(
          &v11,
          v9);
        v9 += 8LL;
      }
      while ( v9 != v8 );
      v7 = v12;
    }
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
      v7,
      v7);
    v14 = 0LL;
    a1[1] = v7;
    return std::_Tidy_guard<std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>::~_Tidy_guard<std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(&v14);
  }
  return result;
}
