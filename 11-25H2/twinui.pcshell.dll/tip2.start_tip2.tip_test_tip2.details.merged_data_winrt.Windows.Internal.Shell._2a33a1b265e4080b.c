/*
 * XREFs of ??$start@V?$tip_test@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@0@XZ
 * Callers:
 *     ?ClassifyTaskbarEdgeSubZone@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4TaskbarEdgeSubZone@1234567@W4EdgeLocation@34567@AEBUPoint@Foundation@67@@Z
 * Callees:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ClassifyTaskbarEdgeZoneTest@implementation@Animations@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

volatile signed __int32 **__fastcall tip2::start<tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = tip2::tip_test<tip2::details::merged_data<winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest,winrt::Windows::Internal::Shell::Animations::implementation::_tip_ClassifyTaskbarEdgeZoneTest>>::ensure_data(a1);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v2 + 2), &v4);
  return a1;
}
