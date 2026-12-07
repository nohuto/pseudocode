/*
 * XREFs of ?AnimateViewsForEdge@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 * Callers:
 *     ?ReportEdgeGesture@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXW4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AnimateDefaultEdgeViews@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?AnimateTaskbarAndCompanion@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?ClassifyTaskbarEdgeSubZone@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4TaskbarEdgeSubZone@1234567@W4EdgeLocation@34567@AEBUPoint@Foundation@67@@Z
 *     ?GetTaskbarEdgeLocation@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4EdgeLocation@34567@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewsForEdge(
        __int64 a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        int a3,
        __int128 *a4,
        __int64 *a5)
{
  POINT v9; // rcx
  int TaskbarEdgeLocation; // edx
  __int64 v11; // rcx
  winrt::impl::implements_delegate_base **v12; // rdx
  int v13; // eax
  winrt::impl::implements_delegate_base *v14; // [rsp+30h] [rbp-10h] BYREF
  winrt::impl::implements_delegate_base *v15; // [rsp+38h] [rbp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
  TaskbarEdgeLocation = winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::GetTaskbarEdgeLocation(v9);
  if ( TaskbarEdgeLocation == 3 )
  {
    v14 = *(winrt::impl::implements_delegate_base **)a2;
    winrt::Windows::Foundation::IUnknown::add_ref(&v14);
    v12 = &v14;
LABEL_11:
    winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateDefaultEdgeViews(
      a1,
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v12,
      a3,
      a4,
      a5);
    goto LABEL_12;
  }
  if ( (unsigned int)(a3 - 3) > 1 )
  {
    if ( a3 != TaskbarEdgeLocation )
    {
      v15 = *(winrt::impl::implements_delegate_base **)a2;
      winrt::Windows::Foundation::IUnknown::add_ref(&v15);
      v12 = &v15;
      goto LABEL_11;
    }
    v13 = winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ClassifyTaskbarEdgeSubZone(
            v11,
            TaskbarEdgeLocation,
            (float *)a5);
    if ( !v13 )
    {
      LODWORD(v14) = 2;
      goto LABEL_8;
    }
    if ( v13 == 1 )
    {
      LODWORD(v14) = 6;
LABEL_8:
      v15 = *(winrt::impl::implements_delegate_base **)a2;
      winrt::Windows::Foundation::IUnknown::add_ref(&v15);
      winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateTaskbarAndCompanion(
        a1,
        (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15,
        (int *)&v14,
        a4,
        a5);
    }
  }
LABEL_12:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
}
