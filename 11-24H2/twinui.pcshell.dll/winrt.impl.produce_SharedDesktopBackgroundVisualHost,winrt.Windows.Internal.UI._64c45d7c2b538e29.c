/*
 * XREFs of ?SetParentWallpaperHwnd@?$produce@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@UEAAH_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetParentWallpaperHwnd@SharedDesktopBackgroundVisualHost@@QEAAX_K@Z
 */

__int64 __fastcall winrt::impl::produce<SharedDesktopBackgroundVisualHost,winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual>::SetParentWallpaperHwnd(
        __int64 a1,
        HWND a2)
{
  SharedDesktopBackgroundVisualHost::SetParentWallpaperHwnd(
    (SharedDesktopBackgroundVisualHost *)((a1 - 16) & -(__int64)(a1 != 0)),
    a2);
  return 0LL;
}
