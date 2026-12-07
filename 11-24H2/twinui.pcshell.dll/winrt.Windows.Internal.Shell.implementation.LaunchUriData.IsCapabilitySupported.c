/*
 * XREFs of ?IsCapabilitySupported@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@QEBA_NAEBW4LocalCapabilities@3456@@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

bool __fastcall winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
        winrt::Windows::Internal::Shell::implementation::LaunchUriData *this,
        const enum winrt::Windows::Internal::Shell::LocalCapabilities *a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  switch ( *(_DWORD *)a2 )
  {
    case 0:
      return *((_BYTE *)this + 24);
    case 1:
      return *((_BYTE *)this + 25);
    case 2:
      return *((_BYTE *)this + 26);
    case 3:
      return *((_BYTE *)this + 28);
    case 4:
      return *((_BYTE *)this + 27);
    case 5:
      return *((_BYTE *)this + 29);
  }
  return 0;
}
