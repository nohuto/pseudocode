/*
 * XREFs of ??0?$producers_base@USharedDesktopBackgroundVisualHost@@V?$tuple@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@UISharedDesktopBackgroundVisualWindowProvider@23456@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0SharedDesktopBackgroundVisualHost@@QEAA@PEAUHWND__@@@Z
 * Callees:
 *     ??0?$producer_convert@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 *     ??0?$producer_convert@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisualWindowProvider@Themes@UI@Internal@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::producers_base<SharedDesktopBackgroundVisualHost,std::tuple<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualWindowProvider>>::producers_base<SharedDesktopBackgroundVisualHost,std::tuple<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualWindowProvider>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8

  winrt::impl::producer_convert<SharedDesktopBackgroundVisualHost,winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,void>::producer_convert<SharedDesktopBackgroundVisualHost,winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual,void>(
    a1,
    a2,
    (__int64)a1);
  winrt::impl::producer_convert<SharedDesktopBackgroundVisualHost,winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualWindowProvider,void>::producer_convert<SharedDesktopBackgroundVisualHost,winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualWindowProvider,void>((_QWORD *)(v2 + 8));
  return v3;
}
