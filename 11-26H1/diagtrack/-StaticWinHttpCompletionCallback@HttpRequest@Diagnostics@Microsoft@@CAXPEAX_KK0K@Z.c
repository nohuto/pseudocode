/*
 * XREFs of ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x1801C1310
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B4520 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1801218B4 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175D80 (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_496214329@@@details@wil@@QEAA_NXZ @ 0x180315288 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_496214329@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback(
        HINTERNET hInternet,
        DWORD_PTR dwContext,
        int dwInternetStatus,
        __int64 lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  signed int v8; // r14d
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v10; // [rsp+30h] [rbp-18h] BYREF

  if ( dwContext )
  {
    v8 = (int)hInternet;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_496214329>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_496214329>::GetImpl'::`2'::impl) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v9, dwContext + 144);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v10,
        lpvStatusInformation,
        dwStatusInformationLength);
      Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback(
        (Microsoft::Diagnostics::HttpRequest *)dwContext,
        v8,
        dwInternetStatus,
        &v10);
      if ( !*(_DWORD *)(dwContext + 260) )
      {
        if ( *(_BYTE *)(dwContext + 256) )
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
        v8,
        dwInternetStatus,
        &v10);
      if ( !*(_DWORD *)(dwContext + 260) && *(_BYTE *)(dwContext + 256) )
        Microsoft::Diagnostics::HttpRequest::Destroy((Microsoft::Diagnostics::HttpRequest *)dwContext);
    }
  }
}
