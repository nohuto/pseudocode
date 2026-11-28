/*
 * XREFs of ??$_Construct_n@PEBUhstring@winrt@@PEBU12@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAX_K$$QEAPEBUhstring@winrt@@1@Z @ 0x180117A68
 * Callers:
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z @ 0x18011BF3C (-AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ?_Buy_raw@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18005ED98 (-_Buy_raw@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x180117B24 (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 *     ??$construct@Uhstring@winrt@@AEBU12@@?$_Default_allocator_traits@V?$allocator@Uhstring@winrt@@@std@@@std@@SAXAEAV?$allocator@Uhstring@winrt@@@1@QEAUhstring@winrt@@AEBU34@@Z @ 0x1801181B8 (--$construct@Uhstring@winrt@@AEBU12@@-$_Default_allocator_traits@V-$allocator@Uhstring@winrt@@@s.c)
 *     ??1?$_Tidy_guard@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@XZ @ 0x18011A05C (--1-$_Tidy_guard@V-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@X.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<winrt::hstring>::_Construct_n<winrt::hstring const *,winrt::hstring const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 i; // rdi
  __int64 result; // rax
  _QWORD *v12; // [rsp+50h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Buy_raw(a1, a2);
    v12 = a1;
    v8 = *a1;
    v9 = *a4;
    for ( i = *a3; i != v9; i += 8LL )
    {
      std::_Default_allocator_traits<std::allocator<winrt::hstring>>::construct<winrt::hstring,winrt::hstring const &>(
        v7,
        v8,
        i);
      v8 += 8LL;
    }
    std::_Destroy_range<std::allocator<winrt::hstring>>(v8, v8);
    a1[1] = v8;
    v12 = 0LL;
    return std::_Tidy_guard<std::vector<winrt::hstring>>::~_Tidy_guard<std::vector<winrt::hstring>>(&v12);
  }
  return result;
}
