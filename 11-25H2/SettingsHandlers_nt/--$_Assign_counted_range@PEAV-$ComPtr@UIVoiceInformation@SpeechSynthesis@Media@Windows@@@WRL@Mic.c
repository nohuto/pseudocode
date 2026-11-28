/*
 * XREFs of ??$_Assign_counted_range@PEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@_K@Z @ 0x1800EE60C
 * Callers:
 *     ??4?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800EF5A0 (--4-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$alloc.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@CAXXZ @ 0x180092624 (-_Xlength@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1.c)
 *     ?_Buy_raw@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800B3358 (-_Buy_raw@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z @ 0x1800CD75C (--$_Destroy_range@V-$allocator@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@.c)
 *     ??$_Uninitialized_copy_n@PEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@PEAV123@_K0AEAV?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@0@@Z @ 0x1800EEA84 (--$_Uninitialized_copy_n@PEAV-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Mic.c)
 *     ??4?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800EF54C (--4-$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z @ 0x1800F1694 (-_Calculate_growth@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Assign_counted_range<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 *v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r14
  __int64 *v8; // r8
  unsigned __int64 v9; // r14
  __int64 *i; // r14
  __int64 result; // rax

  v3 = *(__int64 **)a1;
  v4 = a3;
  if ( a3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3 )
  {
    if ( a3 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::_Xlength();
    v7 = std::vector<winrt::hstring>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
        v3,
        *(__int64 **)(a1 + 8));
      std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Buy_raw((_QWORD *)a1, v7);
    v8 = *(__int64 **)a1;
    goto LABEL_14;
  }
  v8 = *(__int64 **)(a1 + 8);
  v9 = v8 - v3;
  if ( v4 > v9 )
  {
    while ( v3 != v8 )
    {
      Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>::operator=(v3, a2);
      v8 = *(__int64 **)(a1 + 8);
      ++v3;
      a2 += 8LL;
    }
    v4 -= v9;
LABEL_14:
    result = std::_Uninitialized_copy_n<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
               a2,
               v4,
               v8,
               a1);
    *(_QWORD *)(a1 + 8) = result;
    return result;
  }
  for ( i = &v3[v4]; v4; --v4 )
  {
    Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>::operator=(v3++, a2);
    a2 += 8LL;
  }
  result = std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
             i,
             *(__int64 **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = i;
  return result;
}
