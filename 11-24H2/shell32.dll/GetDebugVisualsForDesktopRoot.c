/*
 * XREFs of ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0StackPanel@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ
 *     ??0TextBlock@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UUIElement@Xaml@UI@Microsoft@winrt@@@Collections@Foundation@Windows@winrt@@UUIElement@Xaml@UI@Microsoft@5@@impl@winrt@@QEBA@AEBUUIElement@Xaml@UI@Microsoft@3@@Z
 *     ?Children@?$consume_Microsoft_UI_Xaml_Controls_IPanel@UGrid@Controls@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Name@?$consume_Microsoft_UI_Xaml_IFrameworkElement@UStackPanel@Controls@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Text@?$consume_Microsoft_UI_Xaml_Controls_ITextBlock@UITextBlock@Controls@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=31
struct IUnknownVtbl **__fastcall GetDebugVisualsForDesktopRoot(struct IUnknownVtbl **a1, HMONITOR a2)
{
  _WORD *v4; // rax
  __int64 *v5; // rdi
  const char *v6; // r9
  _QWORD *v7; // rsi
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  const void **v10; // rax
  _QWORD *v11; // rax
  __int64 *v12; // rax
  _QWORD *v13; // rax
  __int64 *v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rbx
  __int64 *v17; // rbx
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v20[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21[4]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v22[32]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23[4]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v24[32]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v25[32]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v26[32]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v27[32]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v28[32]; // [rsp+118h] [rbp+18h] BYREF
  struct IUnknownVtbl *v29; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v30; // [rsp+140h] [rbp+40h] BYREF
  struct IUnknown v31; // [rsp+148h] [rbp+48h] BYREF
  struct IUnknown v32; // [rsp+150h] [rbp+50h] BYREF
  int v33; // [rsp+158h] [rbp+58h] BYREF
  const void *Src[4]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v35[4]; // [rsp+180h] [rbp+80h] BYREF
  tagMONITORINFO mi; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int16 v37[36]; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v38[5]; // [rsp+210h] [rbp+110h] BYREF
  _WORD v39[3]; // [rsp+23Ah] [rbp+13Ah] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v20[0] = a1;
  winrt::Microsoft::UI::Xaml::Controls::StackPanel::StackPanel((winrt::Microsoft::UI::Xaml::Controls::StackPanel *)&v19);
  winrt::param::hstring::hstring((winrt::param::hstring *)v35, L"DesktopDebugVisualPanel");
  winrt::impl::consume_Microsoft_UI_Xaml_IFrameworkElement<winrt::Microsoft::UI::Xaml::Controls::StackPanel>::Name(
    &v19,
    v35);
  v30 = 0;
  v33 = 0;
  if ( (int)GetDpiForMonitor((__int64)a2, 0LL, (__int64)&v30, (__int64)&v33) >= 0 )
  {
    winrt::Microsoft::UI::Xaml::Controls::TextBlock::TextBlock(&v32);
    v4 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v39, v30);
    std::wstring::wstring((__int64)Src, v4, v39);
    std::operator+<unsigned short>((__int64)v35, Src, L" dpi");
    std::wstring::_Tidy_deallocate((__int64)Src);
    winrt::param::hstring::hstring((winrt::param::hstring *)v21, (const unsigned __int16 *)v35);
    winrt::impl::consume_Microsoft_UI_Xaml_Controls_ITextBlock<winrt::Microsoft::UI::Xaml::Controls::ITextBlock>::Text(
      (__int64 *)&v32,
      v21);
    v5 = winrt::impl::consume_Microsoft_UI_Xaml_Controls_IPanel<winrt::Microsoft::UI::Xaml::Controls::Grid>::Children(
           &v19,
           v20);
    if ( v32.lpVtbl )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(struct IUnknownVtbl *, void *, struct IUnknownVtbl **))v32.lpVtbl->QueryInterface)(
        v32.lpVtbl,
        &winrt::impl::guid_v<winrt::Microsoft::UI::Xaml::IUIElement>,
        &v29);
      v31.lpVtbl = v29;
    }
    else
    {
      v31.lpVtbl = 0LL;
    }
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Microsoft::UI::Xaml::UIElement>,winrt::Microsoft::UI::Xaml::UIElement>::Append(
      v5,
      (__int64 *)&v31);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v31);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v20);
    std::wstring::_Tidy_deallocate((__int64)v35);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v32);
  }
  mi.cbSize = 104;
  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  if ( GetMonitorInfoW(a2, &mi) )
  {
    winrt::Microsoft::UI::Xaml::Controls::TextBlock::TextBlock(&v31);
    v7 = (_QWORD *)std::to_wstring((__int64)v28, mi.rcMonitor.bottom);
    v8 = (_QWORD *)std::to_wstring((__int64)v27, mi.rcMonitor.right);
    v9 = (_QWORD *)std::to_wstring((__int64)v26, mi.rcMonitor.top);
    v10 = (const void **)std::to_wstring((__int64)v25, mi.rcMonitor.left);
    v11 = (_QWORD *)std::operator+<unsigned short>((__int64)v24, v10, L" ");
    v12 = std::operator+<unsigned short>(v23, v11, v9);
    v13 = (_QWORD *)std::operator+<unsigned short>((__int64)v22, (const void **)v12, L" ");
    v14 = std::operator+<unsigned short>(v35, v13, v8);
    v15 = (_QWORD *)std::operator+<unsigned short>((__int64)v21, (const void **)v14, L" ");
    std::operator+<unsigned short>((__int64 *)Src, v15, v7);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v35);
    std::wstring::_Tidy_deallocate((__int64)v22);
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)v27);
    std::wstring::_Tidy_deallocate((__int64)v28);
    if ( (mi.dwFlags & 1) != 0 )
    {
      std::wstring::append(Src, L" (Primary)", 0xAuLL);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v38, (const unsigned __int16 *)Src);
    winrt::impl::consume_Microsoft_UI_Xaml_Controls_ITextBlock<winrt::Microsoft::UI::Xaml::Controls::ITextBlock>::Text(
      (__int64 *)&v31,
      v38);
    v16 = winrt::impl::consume_Microsoft_UI_Xaml_Controls_IPanel<winrt::Microsoft::UI::Xaml::Controls::Grid>::Children(
            &v19,
            v20);
    if ( v31.lpVtbl )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(struct IUnknownVtbl *, void *, struct IUnknownVtbl **))v31.lpVtbl->QueryInterface)(
        v31.lpVtbl,
        &winrt::impl::guid_v<winrt::Microsoft::UI::Xaml::IUIElement>,
        &v29);
      v32.lpVtbl = v29;
    }
    else
    {
      v32.lpVtbl = 0LL;
    }
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Microsoft::UI::Xaml::UIElement>,winrt::Microsoft::UI::Xaml::UIElement>::Append(
      v16,
      (__int64 *)&v32);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v32);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v20);
    std::wstring::_Tidy_deallocate((__int64)Src);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v31);
    winrt::Microsoft::UI::Xaml::Controls::TextBlock::TextBlock(&v31);
    winrt::param::hstring::hstring((winrt::param::hstring *)v38, v37);
    winrt::impl::consume_Microsoft_UI_Xaml_Controls_ITextBlock<winrt::Microsoft::UI::Xaml::Controls::ITextBlock>::Text(
      (__int64 *)&v31,
      v38);
    v17 = winrt::impl::consume_Microsoft_UI_Xaml_Controls_IPanel<winrt::Microsoft::UI::Xaml::Controls::Grid>::Children(
            &v19,
            v20);
    if ( v31.lpVtbl )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(struct IUnknownVtbl *, void *, struct IUnknownVtbl **))v31.lpVtbl->QueryInterface)(
        v31.lpVtbl,
        &winrt::impl::guid_v<winrt::Microsoft::UI::Xaml::IUIElement>,
        &v29);
      v32.lpVtbl = v29;
    }
    else
    {
      v32.lpVtbl = 0LL;
    }
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Microsoft::UI::Xaml::UIElement>,winrt::Microsoft::UI::Xaml::UIElement>::Append(
      v17,
      (__int64 *)&v32);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v32);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v20);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v31);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x95B,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      v6);
  }
  if ( v19 )
  {
    v29 = 0LL;
    (**v19)(v19, &winrt::impl::guid_v<winrt::Microsoft::UI::Xaml::IFrameworkElement>, (__int64 *)&v29);
    *a1 = v29;
  }
  else
  {
    *a1 = 0LL;
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
  return a1;
}
