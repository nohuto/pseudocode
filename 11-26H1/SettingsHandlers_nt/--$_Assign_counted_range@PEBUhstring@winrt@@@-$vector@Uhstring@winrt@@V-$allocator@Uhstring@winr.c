/*
 * XREFs of ??$_Assign_counted_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@_K@Z @ 0x1801178F4
 * Callers:
 *     ?ReplaceAll@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAX@Z @ 0x180122D50 (-ReplaceAll@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhst.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ?_Buy_raw@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x18005ED98 (-_Buy_raw@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z @ 0x180093A80 (-_Calculate_growth@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x180117B24 (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 *     ??$_Uninitialized_copy_n@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@PEBU12@_KPEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x180117ECC (--$_Uninitialized_copy_n@PEBUhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstri.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x18011AD1C (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 __fastcall std::vector<winrt::hstring>::_Assign_counted_range<winrt::hstring const *>(
        void **a1,
        __int64 a2,
        unsigned __int64 a3)
{
  char *v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // r14
  char *v8; // r8
  unsigned __int64 v9; // r14
  char *i; // r14
  __int64 result; // rax

  v3 = (char *)*a1;
  v4 = a3;
  if ( a3 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3 )
  {
    if ( a3 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
    v7 = std::vector<winrt::hstring>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Destroy_range<std::allocator<winrt::hstring>>(v3, a1[1]);
      std::_Deallocate<16>(*a1, ((_BYTE *)a1[2] - (_BYTE *)*a1) & 0xFFFFFFFFFFFFFFF8uLL);
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Buy_raw(a1, v7);
    v8 = (char *)*a1;
    goto LABEL_14;
  }
  v8 = (char *)a1[1];
  v9 = (v8 - v3) >> 3;
  if ( v4 > v9 )
  {
    while ( v3 != v8 )
    {
      winrt::hstring::operator=(v3, a2);
      v8 = (char *)a1[1];
      v3 += 8;
      a2 += 8LL;
    }
    v4 -= v9;
LABEL_14:
    result = std::_Uninitialized_copy_n<winrt::hstring const *>(a2, v4, v8, a1);
    a1[1] = (void *)result;
    return result;
  }
  for ( i = &v3[8 * v4]; v4; --v4 )
  {
    winrt::hstring::operator=(v3, a2);
    v3 += 8;
    a2 += 8LL;
  }
  result = std::_Destroy_range<std::allocator<winrt::hstring>>(i, a1[1]);
  a1[1] = i;
  return result;
}
