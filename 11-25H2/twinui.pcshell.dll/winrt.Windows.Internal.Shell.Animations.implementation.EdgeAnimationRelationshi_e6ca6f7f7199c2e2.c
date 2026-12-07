/*
 * XREFs of ?AnimateDefaultEdgeViews@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 * Callers:
 *     ?AnimateViewsForEdge@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 * Callees:
 *     ??$?RH@?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@QEBA_KAEBH@Z
 *     ??$_Find_last@I@?$_Hash@V?$_Umap_traits@IV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBIV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@PEAX@std@@@1@AEBI_K@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AnimateViewHelper@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?at@?$unordered_map@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@8@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@@std@@QEAAAEAUShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@AEBW4ShellView@4567@@Z
 *     ?SetupTaskbarOffsetTrigger@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXAEBUGestureAnimationData@Input@UI@WindowsUdk@7@W4ShellView@4UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 *     ?Visibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateDefaultEdgeViews(
        __int64 a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        int a3,
        __int128 *a4,
        __int64 *a5)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int *v11; // rbx
  int *v12; // rax
  __int64 v13; // r14
  __int64 *v14; // r15
  __int64 *v15; // rax
  char v16; // al
  bool v17; // zf
  __int64 *v18; // rax
  __int64 *v19; // rax
  int *v20; // [rsp+30h] [rbp-18h] BYREF
  __int64 *v21; // [rsp+90h] [rbp+48h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v22; // [rsp+98h] [rbp+50h]
  int v23; // [rsp+A0h] [rbp+58h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **v24; // [rsp+A8h] [rbp+60h]

  v24 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)a4;
  v23 = a3;
  v22 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
  v9 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::operator()<int>(v8, (__int64)&v23);
  v10 = std::_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::HostProcessData>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::HostProcessData>>>,0>>::_Find_last<unsigned int>(
          (_QWORD *)(a1 + 24),
          &v20,
          &v23,
          v9)[1];
  if ( !v10 )
  {
    v10 = *(_QWORD *)(a1 + 32);
  }
  if ( v10 != *(_QWORD *)(a1 + 32) )
  {
    v11 = *(int **)(v10 + 24);
    v12 = *(int **)(v10 + 32);
    v20 = v12;
    v13 = a1 + 152;
    v14 = a5;
    while ( 1 )
    {
      if ( v11 == v12 )
      {
        goto LABEL_23;
      }
      if ( *v11 == 2 || (v13 = a1 + 152, *v11 == 6) )
      {
        LODWORD(v21) = 16;
        v15 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                           v13,
                           (__int64)&v21);
        if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v15) )
        {
          winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::SetupTaskbarOffsetTrigger(
            a1,
            v24,
            *v11,
            *v14);
          goto LABEL_23;
        }
      }
      v13 = a1 + 152;
      if ( a3 != 2 )
      {
        break;
      }
      v16 = *(_BYTE *)(a1 + 264);
      if ( *v11 != 30 )
      {
        v17 = v16 == 0;
LABEL_19:
        if ( !v17 )
        {
          goto LABEL_21;
        }
        goto LABEL_20;
      }
      if ( v16 )
      {
        goto LABEL_20;
      }
LABEL_21:
      ++v11;
      v12 = v20;
    }
    if ( !a3 )
    {
      if ( *v11 == 30 )
      {
        goto LABEL_18;
      }
      LODWORD(v21) = 30;
      v18 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                         a1 + 152,
                         (__int64)&v21);
      if ( !(unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v18) )
      {
        goto LABEL_21;
      }
      if ( *v11 == 30 )
      {
LABEL_18:
        LODWORD(v21) = 30;
        v19 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                           a1 + 152,
                           (__int64)&v21);
        v17 = (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v19) == 0;
        goto LABEL_19;
      }
    }
LABEL_20:
    v21 = *(__int64 **)a2;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v21);
    winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewHelper(
      a1,
      &v21,
      v11,
      (__int128 *)v24,
      v14);
    goto LABEL_21;
  }
LABEL_23:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
}
