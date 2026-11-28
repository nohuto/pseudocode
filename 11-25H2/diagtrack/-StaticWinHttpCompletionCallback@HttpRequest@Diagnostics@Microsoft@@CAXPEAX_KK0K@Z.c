/*
 * XREFs of ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x180171A90
 * Callers:
 *     <none>
 * Callees:
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18001D85C (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B714 (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004C4A0 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4D8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_697540921@@@details@wil@@QEAA_NXZ @ 0x1802F2900 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_697540921@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback(
        __int64 hInternet,
        DWORD_PTR dwContext,
        int dwInternetStatus,
        __int64 lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v10; // [rsp+30h] [rbp-18h] BYREF

  if ( dwContext )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_697540921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_697540921>::GetImpl'::`2'::impl) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v9,
        (std::_Mutex_base *)(dwContext + 144));
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v10,
        lpvStatusInformation,
        dwStatusInformationLength);
      Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        (Microsoft::Diagnostics::HttpRequest *)dwContext,
        hInternet,
        dwInternetStatus,
        &v10);
      if ( !*(_DWORD *)(dwContext + 212) )
      {
        if ( *(_BYTE *)(dwContext + 208) )
        {
          std::unique_lock<std::recursive_mutex>::unlock((__int64)v9);
          Microsoft::Diagnostics::HttpRequest::Destroy((Microsoft::Diagnostics::HttpRequest *)dwContext);
        }
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
    }
    else
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v10,
        lpvStatusInformation,
        dwStatusInformationLength);
      Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        (Microsoft::Diagnostics::HttpRequest *)dwContext,
        hInternet,
        dwInternetStatus,
        &v10);
      if ( !*(_DWORD *)(dwContext + 212) && *(_BYTE *)(dwContext + 208) )
        Microsoft::Diagnostics::HttpRequest::Destroy((Microsoft::Diagnostics::HttpRequest *)dwContext);
    }
  }
}
