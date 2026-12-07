/*
 * XREFs of ?QueryMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callers:
 *     ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_ResumeCoro$1
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     QueryMiracastDisplayDeviceSupport
 */

char __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::QueryMiracastSupported(
        winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *this)
{
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+28h] [rbp-10h]

  v2 = 0LL;
  v3 = 0;
  if ( dword_18094B268 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18094B268);
    if ( dword_18094B268 == -1 )
    {
      byte_18094B26C = QueryMiracastDisplayDeviceSupport((__int64)&v2) >= 0;
      Init_thread_footer(&dword_18094B268);
    }
  }
  return byte_18094B26C;
}
