/*
 * XREFs of ?find_interface@?$implements@USnapAnimationTag@implementation@WindowSnapping@Shell@Internal@Windows@winrt@@U134567@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::WindowSnapping::implementation::SnapAnimationTag,winrt::Windows::Internal::Shell::WindowSnapping::SnapAnimationTag>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAnimationTag>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAnimationTag> )
  {
    v3 = a2[1] + 0x6DEEBEC3B6989C7FLL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  return v4;
}
