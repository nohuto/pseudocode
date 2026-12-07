/*
 * XREFs of ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callers:
 *     ?OnApplicationViewChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?WindowSnapStateChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z
 * Callees:
 *     ?QueryMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     winrt::Windows::Internal::Shell::implementation::IsMiracastSupportedByWlanStack
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::IsMiracastSupported(
        winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *this)
{
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *v1; // rcx
  bool IsMiracastSupportedByWlanStack; // bl

  if ( dword_18094B270 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18094B270);
    if ( dword_18094B270 == -1 )
    {
      IsMiracastSupportedByWlanStack = 0;
      if ( winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::QueryMiracastSupported(v1) )
      {
        IsMiracastSupportedByWlanStack = winrt::Windows::Internal::Shell::implementation::IsMiracastSupportedByWlanStack();
      }
      byte_18094B274 = IsMiracastSupportedByWlanStack;
      Init_thread_footer(&dword_18094B270);
    }
  }
  return byte_18094B274;
}
