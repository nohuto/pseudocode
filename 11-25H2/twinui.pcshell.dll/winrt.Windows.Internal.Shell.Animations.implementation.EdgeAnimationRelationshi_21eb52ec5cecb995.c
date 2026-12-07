/*
 * XREFs of ?ReportViewDragGesture@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXW4EdgeLocation@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 * Callers:
 *     ?ReportViewDragGesture@?$produce@UEdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@UIEdgeAnimationRelationshipManager@34567@@impl@winrt@@UEAAHHHUstruct_WindowsUdk_UI_Input_GestureAnimationData@23@UPoint@Foundation@Windows@3@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AnimateViewHelper@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?ClassifyTaskbarEdgeSubZone@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4TaskbarEdgeSubZone@1234567@W4EdgeLocation@34567@AEBUPoint@Foundation@67@@Z
 *     ?get@?$weak_ref@UShellAnimationCoordinator@Animations@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?GetTaskbarEdgeLocation@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4EdgeLocation@34567@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
void winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ReportViewDragGesture(
        __int64 a1,
        int a2,
        unsigned int *a3,
        __int128 *a4,
        ...)
{
  int v8; // ecx
  __int64 *v9; // rbx
  POINT v10; // rcx
  int TaskbarEdgeLocation; // eax
  __int64 v12; // rcx
  bool v13; // zf
  int v14; // eax
  __int64 *v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-8h] BYREF
  int v17; // [rsp+70h] [rbp+30h] BYREF
  va_list va; // [rsp+80h] [rbp+40h] BYREF

  va_start(va, a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    (__int64)a4);
  if ( *a3 <= 0x10 )
  {
    v8 = 65604;
    if ( _bittest(&v8, *a3) )
    {
      winrt::weak_ref<winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator>::get(
        (__int64 *)(a1 + 240),
        &v16);
      v9 = v16;
      if ( v16 )
      {
        if ( ((*a3 - 2) & 0xFFFFFFFB) == 0 )
        {
          v17 = 16;
          goto LABEL_17;
        }
        if ( *a3 == 16 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
            && (TaskbarEdgeLocation = winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::GetTaskbarEdgeLocation(v10),
                TaskbarEdgeLocation != 3) )
          {
            if ( a2 != TaskbarEdgeLocation )
            {
              goto LABEL_18;
            }
            v14 = winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ClassifyTaskbarEdgeSubZone(
                    v12,
                    TaskbarEdgeLocation,
                    (float *)va);
            if ( !v14 )
            {
              goto LABEL_9;
            }
            v13 = v14 == 1;
          }
          else
          {
            if ( a2 == 3 )
            {
LABEL_9:
              v17 = 2;
LABEL_17:
              v15 = v9;
              winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v15);
              winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewHelper(
                a1,
                &v15,
                &v17,
                a4,
                (__int64 *)va);
              goto LABEL_18;
            }
            v13 = a2 == 4;
          }
          if ( v13 )
          {
            v17 = 6;
            goto LABEL_17;
          }
        }
      }
LABEL_18:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    }
  }
}
