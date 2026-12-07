/*
 * XREFs of ?GetSnappableWindowSuggestions@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AU?$com_array@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@7@UWindowId@UI@67@@Z
 * Callers:
 *     ?GetSnappableWindowSuggestions@?$produce@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapLayoutManagerExtensionStatics@PlatformExtensions@4567@@impl@winrt@@UEAAHUstruct_Windows_UI_WindowId@23@PEAIPEAPEAUstruct_Windows_Internal_Shell_PlatformExtensions_SnappableWindowSuggestion@23@@Z
 * Callees:
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@X@?$com_array@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@winrt@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@0@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@YAXPEAUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAU123456@AEAV?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@0@@Z
 *     ??$_Emplace_reallocate@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@?$vector@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAPEAUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAU234567@$$QEAU234567@@Z
 *     ??$_Reallocate@$0A@@?$vector@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAXAEA_K@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowSuggestions(
        __int64 a1,
        HWND a2)
{
  __int64 v3; // rdi
  struct IApplicationView *v4; // rdx
  __int64 *v5; // r15
  __int64 (__fastcall ****v6)(CWin32ApplicationView *, struct _GUID *, void **); // r13
  __int64 (__fastcall ****v7)(CWin32ApplicationView *, struct _GUID *, void **); // r12
  unsigned __int64 v8; // rax
  __int64 *v9; // r14
  __int64 (__fastcall ***v10)(CWin32ApplicationView *, struct _GUID *, void **); // rsi
  __int64 (__fastcall *v11)(CWin32ApplicationView *, struct _GUID *, void **); // rdi
  void **v12; // rax
  HWND v13; // rdi
  volatile signed __int32 *v14; // rax
  volatile signed __int32 **v15; // rbx
  volatile signed __int32 *v17; // [rsp+28h] [rbp-48h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-40h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *v19[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-28h]
  __int64 (__fastcall ****v21)(CWin32ApplicationView *, struct _GUID *, void **); // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ****v22)(CWin32ApplicationView *, struct _GUID *, void **); // [rsp+58h] [rbp-18h]
  unsigned __int16 *v24; // [rsp+C0h] [rbp+50h] BYREF
  HWND hWnd; // [rsp+C8h] [rbp+58h]

  v3 = a1;
  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList(
    (__int64)&v21,
    (__int64)a2);
  *(_OWORD *)v19 = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  v6 = v22;
  v7 = v21;
  v8 = v22 - v21;
  v24 = (unsigned __int16 *)v8;
  if ( v8 )
  {
    if ( v8 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>::_Reallocate<0>(
      (__int64 **)v19,
      (unsigned __int64 *)&v24);
    v6 = v22;
    v7 = v21;
    v5 = v20;
  }
  v9 = (__int64 *)v19[1];
  if ( v7 != v6 )
  {
    do
    {
      hWnd = ApplicationViewHelpers::GetWindowForView(*v7, v4);
      if ( hWnd != a2 )
      {
        v24 = 0LL;
        v10 = *v7;
        v11 = (**v7)[17];
        v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
        if ( ((int (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), void **))v11)(
               v10,
               v12) >= 0 )
        {
          v13 = hWnd;
          if ( !GetPropW(hWnd, (LPCWSTR)0xA920) )
          {
            v17 = (volatile signed __int32 *)v13;
            winrt::hstring::hstring((winrt::hstring *)&v18, v24);
            if ( v9 == v5 )
            {
              std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>::_Emplace_reallocate<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>(
                (__int64 **)v19,
                v9,
                &v17);
              v5 = v20;
              v9 = (__int64 *)v19[1];
            }
            else
            {
              *v9 = (__int64)v17;
              v14 = v18;
              v18 = 0LL;
              v9[1] = (__int64)v14;
              v9 += 2;
              v19[1] = (winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *)v9;
            }
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v24);
      }
      ++v7;
    }
    while ( v7 != v6 );
    v3 = a1;
  }
  v15 = (volatile signed __int32 **)v19[0];
  winrt::com_array<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>::com_array<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>(
    v3,
    (volatile signed __int32 **)v19[0],
    (char *)v9);
  if ( v15 )
  {
    std::_Destroy_range<std::allocator<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>>(
      v15,
      (winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *)v9);
    std::_Deallocate<16,0>(v15, (const struct std::nothrow_t *)(((char *)v5 - (char *)v15) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  std::vector<winrt::com_ptr<IApplicationView>>::_Tidy((__int64)&v21);
  return v3;
}
