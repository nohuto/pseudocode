/*
 * XREFs of ?find_interface@?$implements@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UGameBarWindowControl@3456@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl,winrt::Windows::Internal::GamingOverlay::GameBarWindowControl>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  v3 = *a2 - winrt::impl::guid_v<winrt::Windows::Internal::GamingOverlay::IGameBarWindowControl>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Internal::GamingOverlay::IGameBarWindowControl> )
  {
    v3 = a2[1] + 0x32D2E7A7264A314DLL;
  }
  v4 = 0LL;
  if ( !v3 )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  return v4;
}
