/*
 * XREFs of ??$_Assign_counted_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@_K@Z
 * Callers:
 *     ?ReplaceAll@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAX@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??$_Uninitialized_copy_n@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@PEBU12@_KPEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?_Buy_raw@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Xlength@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@CAXXZ
 */

void __fastcall std::vector<winrt::hstring>::_Assign_counted_range<winrt::hstring const *>(
        __int64 a1,
        winrt::impl **a2,
        unsigned __int64 a3)
{
  volatile signed __int32 **v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r14
  winrt::hstring *v8; // r8
  unsigned __int64 v9; // r14
  volatile signed __int32 **i; // r14

  v3 = *(volatile signed __int32 ***)a1;
  v4 = a3;
  if ( a3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3 )
  {
    if ( a3 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::_Xlength();
    }
    v7 = std::vector<winrt::hstring>::_Calculate_growth((_QWORD *)a1, a3);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<winrt::hstring>>(v3, *(volatile signed __int32 ***)(a1 + 8));
      std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Buy_raw((_QWORD *)a1, v7);
    v8 = *(winrt::hstring **)a1;
    goto LABEL_14;
  }
  v8 = *(winrt::hstring **)(a1 + 8);
  v9 = (v8 - (winrt::hstring *)v3) >> 3;
  if ( v4 > v9 )
  {
    while ( v3 != (volatile signed __int32 **)v8 )
    {
      winrt::hstring::operator=(v3, a2);
      v8 = *(winrt::hstring **)(a1 + 8);
      ++v3;
      ++a2;
    }
    v4 -= v9;
LABEL_14:
    *(_QWORD *)(a1 + 8) = std::_Uninitialized_copy_n<winrt::hstring const *>(a2, v4, v8);
    return;
  }
  for ( i = &v3[v4]; v4; --v4 )
  {
    winrt::hstring::operator=(v3++, a2++);
  }
  std::_Destroy_range<std::allocator<winrt::hstring>>(i, *(volatile signed __int32 ***)(a1 + 8));
  *(_QWORD *)(a1 + 8) = i;
}
