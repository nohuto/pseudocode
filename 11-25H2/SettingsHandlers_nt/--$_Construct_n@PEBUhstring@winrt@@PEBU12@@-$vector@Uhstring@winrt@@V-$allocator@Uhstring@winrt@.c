/*
 * XREFs of ??$_Construct_n@PEBUhstring@winrt@@PEBU12@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAX_K$$QEAPEBUhstring@winrt@@1@Z @ 0x18016FA70
 * Callers:
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z @ 0x1801738C4 (-AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@CAXXZ @ 0x180092624 (-_Xlength@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1.c)
 *     ?_Buy_raw@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800B3358 (-_Buy_raw@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18016FB28 (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180171A10 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@XZ @ 0x180171B60 (--1-$_Tidy_guard@V-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@X.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<winrt::hstring>::_Construct_n<winrt::hstring const *,winrt::hstring const *>(
        winrt::hstring **a1,
        unsigned __int64 a2,
        const struct winrt::hstring **a3,
        const struct winrt::hstring **a4)
{
  winrt::hstring *v7; // rbx
  const struct winrt::hstring *v8; // rbp
  const struct winrt::hstring *i; // rdi
  __int64 result; // rax
  winrt::hstring **v11; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::_Xlength();
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Buy_raw(a1, a2);
    v11 = a1;
    v7 = *a1;
    v8 = *a4;
    for ( i = *a3; i != v8; i = (const struct winrt::hstring *)((char *)i + 8) )
    {
      winrt::hstring::hstring(v7, i);
      v7 = (winrt::hstring *)((char *)v7 + 8);
    }
    std::_Destroy_range<std::allocator<winrt::hstring>>(v7);
    a1[1] = v7;
    v11 = 0LL;
    return std::_Tidy_guard<std::vector<winrt::hstring>>::~_Tidy_guard<std::vector<winrt::hstring>>(&v11);
  }
  return result;
}
