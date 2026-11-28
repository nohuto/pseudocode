/*
 * XREFs of IsWinUIDialogActive @ 0x1802FA65C
 * Callers:
 *     ?IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ @ 0x1802FA6B4 (-IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ.c)
 *     ?IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ @ 0x1802FA6E4 (-IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ.c)
 * Callees:
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180202B78 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UDisplayMonitorInfoCollection.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802FF814 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 */

bool __fastcall IsWinUIDialogActive(_QWORD *a1, __int64 (__fastcall ****a2)(_QWORD, __int64 *, __int64 *))
{
  char v4; // di

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  v4 = 0;
  if ( *a1 && *a2 )
    return (unsigned int)winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>::Status(a2) == 0;
  return v4;
}
