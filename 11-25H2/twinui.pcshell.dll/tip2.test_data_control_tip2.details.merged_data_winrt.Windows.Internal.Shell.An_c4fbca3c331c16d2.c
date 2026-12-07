/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?ClassifyTaskbarEdgeSubZone@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4TaskbarEdgeSubZone@1234567@W4EdgeLocation@34567@AEBUPoint@Foundation@67@@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::~test_data_control<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v2 + 2));
    wil::com_ptr_t<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>,wil::err_returncode_policy>(a1);
}
