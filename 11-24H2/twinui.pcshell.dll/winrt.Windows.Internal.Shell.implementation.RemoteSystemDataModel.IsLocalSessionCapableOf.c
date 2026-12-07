/*
 * XREFs of ?IsLocalSessionCapableOf@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA_NAEBW4LocalCapabilities@3456@@Z
 * Callers:
 *     ?IsLocalSessionCapableOf@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHHPEA_N@Z
 * Callees:
 *     ?GetFactoryImplObj@implementation@Shell@Internal@Windows@winrt@@YA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::IsLocalSessionCapableOf(
        const enum winrt::Windows::Internal::Shell::LocalCapabilities *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE *v5; // rdi
  __int64 v6; // r9
  char v7; // bl
  _QWORD *v9; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v5 = *(_BYTE **)winrt::Windows::Internal::Shell::implementation::GetFactoryImplObj((winrt::Windows::Internal::Shell::implementation *)&v9);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
    1u,
    0,
    v6);
  if ( *(_DWORD *)a1 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 1:
        v7 = v5[265];
        break;
      case 2:
        v7 = v5[266];
        break;
      case 3:
        v7 = v5[268];
        break;
      case 4:
        v7 = v5[267];
        break;
      case 5:
        v7 = v5[269];
        break;
      default:
        v7 = 0;
        break;
    }
  }
  else
  {
    v7 = v5[264];
  }
  if ( v9 )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v9);
  }
  return v7;
}
