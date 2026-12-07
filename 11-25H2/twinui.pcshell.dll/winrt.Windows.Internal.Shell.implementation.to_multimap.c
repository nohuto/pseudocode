/*
 * XREFs of ?to_multimap@implementation@Shell@Internal@Windows@winrt@@YA@AEBUWwwFormUrlDecoder@Foundation@45@@Z
 * Callers:
 *     ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@@Z
 *     ??$_Emplace@Uhstring@winrt@@U12@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$00@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@_N@1@$$QEAUhstring@winrt@@0@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@UIWwwFormUrlDecoderRuntimeClass@Foundation@Windows@winrt@@UIWwwFormUrlDecoderEntry@234@@impl@winrt@@QEBA@I@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@UIWwwFormUrlDecoderRuntimeClass@Foundation@Windows@winrt@@UIWwwFormUrlDecoderEntry@234@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
winrt::Windows::Internal::Shell::implementation *__fastcall winrt::Windows::Internal::Shell::implementation::to_multimap(
        winrt::Windows::Internal::Shell::implementation *this,
        const struct winrt::Windows::Foundation::WwwFormUrlDecoder *a2)
{
  int v4; // edi
  unsigned int i; // r14d
  winrt *v6; // rax
  __int64 v7; // rcx
  signed int v8; // eax
  winrt *v9; // rax
  __int64 v10; // rcx
  signed int v11; // eax
  volatile signed __int32 *v13; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int32 *v14; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-30h] BYREF
  __int128 v19; // [rsp+58h] [rbp-28h]
  _BYTE v20[24]; // [rsp+68h] [rbp-18h] BYREF
  signed int v21; // [rsp+C0h] [rbp+40h] BYREF
  signed int v22; // [rsp+C8h] [rbp+48h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>>>();
  v4 = 1;
  for ( i = 0;
        i < (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::IWwwFormUrlDecoderRuntimeClass,winrt::Windows::Foundation::IWwwFormUrlDecoderEntry>::Size((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2);
        ++i )
  {
    v6 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::IWwwFormUrlDecoderRuntimeClass,winrt::Windows::Foundation::IWwwFormUrlDecoderEntry>::GetAt(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           (winrt *)v17,
           i);
    v13 = 0LL;
    v7 = *(_QWORD *)v6;
    v18 = 0;
    v19 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v7 + 56LL))(v7, &v13);
    winrt::check_hresult(&v21, v8, &v18);
    v15 = v13;
    v9 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::IWwwFormUrlDecoderRuntimeClass,winrt::Windows::Foundation::IWwwFormUrlDecoderEntry>::GetAt(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           (winrt *)v16,
           i);
    v13 = 0LL;
    v10 = *(_QWORD *)v9;
    v18 = 0;
    v19 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v10 + 48LL))(v10, &v13);
    winrt::check_hresult(&v22, v11, &v18);
    v14 = v13;
    v4 |= 6u;
    std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::_Emplace<winrt::hstring,winrt::hstring>(
      (__int64 *)this,
      (__int64)v20,
      (__int64 *)&v14,
      (__int64 *)&v15);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v16);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v17);
  }
  return this;
}
