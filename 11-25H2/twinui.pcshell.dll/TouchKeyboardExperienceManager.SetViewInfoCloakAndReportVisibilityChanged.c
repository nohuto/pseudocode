/*
 * XREFs of ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 * Callers:
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 *     ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     _lambda_5ab2eb2a95bd9e41336b07b651203324_::operator()
 * Callees:
 *     ??$_Find_lower_bound@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@?$_Tree@V?$_Tmap_traits@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_KU?$less@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@std@@V?$allocator@U?$pair@$$CBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_K@std@@@8@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_K@std@@PEAX@std@@@1@AEBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@2@XZ
 *     ?GetFirstViewType@KBViewInfo@@QEBAIXZ
 *     ?GetInputAppState@TouchKeyboardExperienceManager@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?TryConvertCoreKeyboardViewTypeToShellView@TouchKeyboardExperienceManager@@AEAA?AV?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?UpdateShellViewCoordinatorShellPreferences@TabTipAdapter@KeyboardHosting@@QEAAXW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUhstring@7@1@Z
 *     ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(
        TouchKeyboardExperienceManager *this,
        struct KBViewInfo *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  int FirstViewType; // eax
  __int64 v7; // rcx
  _DWORD *v8; // rax
  _DWORD *v9; // r8
  __int64 v10; // rbx
  void *v11; // rdx
  wil::details *v12; // rcx
  KeyboardHosting::TabTipAdapter *v13; // rbx
  int *v14; // rax
  IUnknown *v15; // r14
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v18; // [rsp+28h] [rbp-38h] BYREF
  RTL_SRWLOCK *v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h]
  volatile signed __int32 *v24; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+40h] BYREF
  char v26; // [rsp+A8h] [rbp+48h] BYREF
  char v27; // [rsp+ACh] [rbp+4Ch]

  v3 = a3;
  if ( *((_BYTE *)a2 + 34) != a3 )
  {
    FirstViewType = KBViewInfo::GetFirstViewType(a2);
    TouchKeyboardExperienceManager::TryConvertCoreKeyboardViewTypeToShellView(v7, (__int64)&v26, FirstViewType);
    if ( v27 )
    {
      v8 = (_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value((__int64)&v26);
      std::_Tree<std::_Tmap_traits<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier,unsigned __int64,std::less<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier>,std::allocator<std::pair<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier const,unsigned __int64>>,0>>::_Find_lower_bound<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier>(
        (__int64 *)this + 32,
        &v22,
        v8);
      if ( !*(_BYTE *)(v23 + 25) && *v9 >= *(_DWORD *)(v23 + 32) && v23 != *((_QWORD *)this + 32) )
      {
        std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v20, (_QWORD *)(v23 + 40));
        v10 = v20;
        v25 = v3;
        winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
          (__int64 *)(v20 + 8),
          &v25);
        if ( (_BYTE)v3 )
        {
          if ( *(_BYTE *)(v10 + 64) )
          {
            v13 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
            winrt::hstring::hstring((winrt::hstring *)&v18, &pvData);
            winrt::hstring::hstring((winrt::hstring *)&v17, &pvData);
            v14 = (int *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value((__int64)&v26);
            KeyboardHosting::TabTipAdapter::UpdateShellViewCoordinatorShellPreferences(
              v13,
              *v14,
              (winrt::hstring *)&v17,
              (winrt::hstring *)&v18);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
            *(_BYTE *)(v20 + 64) = 0;
          }
          v10 = v20;
        }
        else if ( *(_QWORD *)(v10 + 48) )
        {
          wil::AcquireSRWLockExclusive(&v19, (RTL_SRWLOCK *)(v10 + 56));
          v12 = *(wil::details **)(v10 + 48);
          if ( v12 )
          {
            wil::details::SetEvent(v12, v11);
          }
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
        }
        v15 = (IUnknown *)(v10 + 72);
        if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(v10 + 72)) )
        {
          tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::data(
            (volatile signed __int32 **)(v10 + 72),
            (__int64 *)&v24);
          v16 = v24;
          if ( (_BYTE)v3 )
          {
            *((_BYTE *)v24 + 275) = v3;
            *((_BYTE *)v16 + 276) = 1;
          }
          else
          {
            *((_BYTE *)v24 + 273) = 1;
            *((_BYTE *)v16 + 274) = 1;
          }
          *((_BYTE *)v16 + 289) = (unsigned int)TouchKeyboardExperienceManager::GetInputAppState((__int64)this) == 1;
          *((_BYTE *)v16 + 290) = 1;
          tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::close(&v24);
          tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete(v15);
          tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>(&v24);
        }
        if ( v21 )
        {
          std::_Ref_count_base::_Decref(v21);
        }
      }
    }
  }
  *((_BYTE *)a2 + 34) = v3;
}
