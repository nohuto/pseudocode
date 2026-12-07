/*
 * XREFs of ?find_interface@?$implements@USharedDesktopBackgroundVisualFinishedArgs@implementation@Themes@UI@Internal@Windows@winrt@@U134567@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::UI::Themes::implementation::SharedDesktopBackgroundVisualFinishedArgs,winrt::Windows::Internal::UI::Themes::SharedDesktopBackgroundVisualFinishedArgs>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualFinishedArgs>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualFinishedArgs> )
  {
    v3 = a2[1] + 0x4D0B7D32DE95574CLL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  return v4;
}
