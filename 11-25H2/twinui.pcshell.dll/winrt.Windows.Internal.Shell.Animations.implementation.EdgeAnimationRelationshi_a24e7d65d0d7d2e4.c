/*
 * XREFs of ?ReportEdgeGesture@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXW4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 * Callers:
 *     ?ReportEdgeGesture@?$produce@UEdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@UIEdgeAnimationRelationshipManager@34567@@impl@winrt@@UEAAHHUstruct_WindowsUdk_UI_Input_GestureAnimationData@23@UPoint@Foundation@Windows@3@@Z
 * Callees:
 *     ??$?RH@?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@QEBA_KAEBH@Z
 *     ??$_Find_last@I@?$_Hash@V?$_Umap_traits@IV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBIV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@PEAX@std@@@1@AEBI_K@Z
 *     ??$_Find_last@I@?$_Hash@V?$_Umap_traits@IV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@PEAX@std@@@1@AEBI_K@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AnimateViewHelper@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?AnimateViewsForEdge@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?at@?$unordered_map@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@8@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@@std@@QEAAAEAUShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@AEBW4ShellView@4567@@Z
 *     ?get@?$weak_ref@UShellAnimationCoordinator@Animations@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GestureCopilot@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetupTaskbarOffsetTrigger@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXAEBUGestureAnimationData@Input@UI@WindowsUdk@7@W4ShellView@4UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 *     ?Visibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ReportEdgeGesture(
        __int64 a1,
        int a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 v7; // rcx
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  int *v17; // rdi
  int *v18; // rax
  __int64 v19; // r13
  __int64 *v20; // rax
  char v21; // al
  bool v22; // zf
  __int64 *v23; // rax
  __int64 *v24; // rax
  __int64 v25; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v26; // [rsp+38h] [rbp-18h] BYREF
  int *v27; // [rsp+40h] [rbp-10h] BYREF
  __int64 v28; // [rsp+48h] [rbp-8h]
  __int64 *v29; // [rsp+90h] [rbp+40h] BYREF
  int v30; // [rsp+98h] [rbp+48h] BYREF

  v30 = a2;
  v25 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  winrt::weak_ref<winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator>::get(
    (__int64 *)(a1 + 240),
    &v26);
  v8 = v26;
  if ( v26 )
  {
    if ( (unsigned int)IsGamingFullScreenExperienceSupported(v7) && (unsigned int)IsGamingFullScreenExperienceActive(v9) )
    {
      v13 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::operator()<int>(v12, (__int64)&v30);
      std::_Hash<std::_Umap_traits<unsigned int,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>>>,0>>::_Find_last<unsigned int>(
        (_QWORD *)(a1 + 88),
        &v27,
        &v30,
        v13);
      v14 = v28;
      if ( v28 )
      {
        v29 = v8;
        winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v29);
        winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewHelper(
          a1,
          &v29,
          (int *)(v14 + 20),
          a3,
          &v25);
        goto LABEL_6;
      }
      std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
      __debugbreak();
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GestureCopilot>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GestureCopilot>::GetImpl'::`2'::impl,
      1u,
      v10,
      v11);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v29 = v8;
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v29);
      winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewsForEdge(
        a1,
        (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29,
        a2,
        a3,
        &v25);
      goto LABEL_6;
    }
    v16 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::operator()<int>(v15, (__int64)&v30);
    std::_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::HostProcessData>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::HostProcessData>>>,0>>::_Find_last<unsigned int>(
      (_QWORD *)(a1 + 24),
      &v27,
      &v30,
      v16);
    if ( !v28 )
    {
      std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
      __debugbreak();
      JUMPOUT(0x18070AFB9LL);
    }
    v17 = *(int **)(v28 + 24);
    v18 = *(int **)(v28 + 32);
    v27 = v18;
    v19 = a1 + 152;
    while ( 1 )
    {
      if ( v17 == v18 )
      {
        goto LABEL_6;
      }
      if ( *v17 == 2 || (v19 = a1 + 152, *v17 == 6) )
      {
        LODWORD(v29) = 16;
        v20 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                           v19,
                           (__int64)&v29);
        if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v20) )
        {
          winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::SetupTaskbarOffsetTrigger(
            a1,
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)a3,
            *v17,
            v25);
          goto LABEL_6;
        }
      }
      v19 = a1 + 152;
      if ( a2 != 2 )
      {
        break;
      }
      v21 = *(_BYTE *)(a1 + 264);
      if ( *v17 != 30 )
      {
        v22 = v21 == 0;
LABEL_26:
        if ( !v22 )
        {
          goto LABEL_28;
        }
        goto LABEL_27;
      }
      if ( v21 )
      {
        goto LABEL_27;
      }
LABEL_28:
      ++v17;
      v18 = v27;
    }
    if ( !a2 )
    {
      if ( *v17 == 30 )
      {
        goto LABEL_25;
      }
      LODWORD(v29) = 30;
      v23 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                         a1 + 152,
                         (__int64)&v29);
      if ( !(unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v23) )
      {
        goto LABEL_28;
      }
      if ( *v17 == 30 )
      {
LABEL_25:
        LODWORD(v29) = 30;
        v24 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                           a1 + 152,
                           (__int64)&v29);
        v22 = (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v24) == 0;
        goto LABEL_26;
      }
    }
LABEL_27:
    v29 = v8;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v29);
    winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewHelper(
      a1,
      &v29,
      v17,
      a3,
      &v25);
    goto LABEL_28;
  }
LABEL_6:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
}
