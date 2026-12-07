/*
 * XREFs of ??$_Construct_n@PEBUhstring@winrt@@PEBU12@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAX_K$$QEAPEBUhstring@winrt@@1@Z
 * Callers:
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$_Tidy_guard@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_raw@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z
 *     ?_Xlength@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<winrt::hstring>::_Construct_n<winrt::hstring const *,winrt::hstring const *>(
        winrt::hstring **a1,
        unsigned __int64 a2,
        winrt::impl ***a3,
        winrt::impl ***a4)
{
  winrt::hstring *v7; // rbx
  winrt::impl **v8; // rbp
  winrt::impl **i; // rdi
  winrt::hstring **v10; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::_Xlength();
    }
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Buy_raw(a1, a2);
    v10 = a1;
    v7 = *a1;
    v8 = *a4;
    for ( i = *a3; i != v8; ++i )
    {
      winrt::hstring::hstring(v7, i);
      v7 = (winrt::hstring *)((char *)v7 + 8);
    }
    std::_Destroy_range<std::allocator<winrt::hstring>>((volatile signed __int32 **)v7, (volatile signed __int32 **)v7);
    a1[1] = v7;
    v10 = 0LL;
    std::_Tidy_guard<std::vector<winrt::hstring>>::~_Tidy_guard<std::vector<winrt::hstring>>((__int64 *)&v10);
  }
}
