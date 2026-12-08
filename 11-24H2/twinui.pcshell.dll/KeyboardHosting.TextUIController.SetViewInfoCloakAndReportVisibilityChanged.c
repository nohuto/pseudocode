/*
 * XREFs of ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 * Callers:
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?OnSizeOrModeChangeFadeOutTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callees:
 *     ??$_Find_lower_bound@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@?$_Tree@V?$_Tmap_traits@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_KU?$less@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@std@@V?$allocator@U?$pair@$$CBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_K@std@@@8@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_K@std@@PEAX@std@@@1@AEBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?close@?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@2@XZ
 *     ?GetFirstViewType@TextUIViewInfo@KeyboardHosting@@QEBA?AW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@XZ
 *     ?IsInputAppActive@TextUIController@KeyboardHosting@@AEBA_NXZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?TryConvertCoreKeyboardViewTypeToShellView@KeyboardHosting@@YA?AV?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(
        KeyboardHosting::TextUIController *this,
        struct KeyboardHosting::TextUIViewInfo *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // esi
  int FirstViewType; // eax
  _DWORD *v7; // rax
  _DWORD *v8; // r8
  __int64 *v9; // rbx
  void *v10; // rdx
  wil::details *v11; // rcx
  __int64 v12; // rdi
  void (__fastcall *v13)(__int64, _QWORD, const WCHAR *, const WCHAR *); // rbx
  unsigned int *v14; // rax
  IUnknown *v15; // rdi
  volatile signed __int32 *v16; // rbx
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+58h] [rbp-8h]
  volatile signed __int32 *v22; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+40h] BYREF
  char v24; // [rsp+A8h] [rbp+48h] BYREF
  char v25; // [rsp+ACh] [rbp+4Ch]

  v3 = a3;
  if ( *((_BYTE *)a2 + 92) != a3 )
  {
    FirstViewType = KeyboardHosting::TextUIViewInfo::GetFirstViewType((__int64)a2);
    KeyboardHosting::TryConvertCoreKeyboardViewTypeToShellView((__int64)&v24, FirstViewType);
    if ( v25 )
    {
      v7 = (_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value((__int64)&v24);
      std::_Tree<std::_Tmap_traits<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier,unsigned __int64,std::less<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier>,std::allocator<std::pair<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier const,unsigned __int64>>,0>>::_Find_lower_bound<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier>(
        (__int64 *)this + 23,
        &v20,
        v7);
      if ( !*(_BYTE *)(v21 + 25) && *v8 >= *(_DWORD *)(v21 + 32) && v21 != *((_QWORD *)this + 23) )
      {
        std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v18, (_QWORD *)(v21 + 40));
        v23 = v3;
        v9 = v18;
        winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
          v18,
          &v23);
        if ( (_BYTE)v3 )
        {
          if ( *((_BYTE *)v9 + 56) )
          {
            v12 = *((_QWORD *)this + 15);
            v13 = *(void (__fastcall **)(__int64, _QWORD, const WCHAR *, const WCHAR *))(*(_QWORD *)v12 + 24LL);
            v14 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value((__int64)&v24);
            v13(v12, *v14, &pvData, &pvData);
            *((_BYTE *)v18 + 56) = 0;
          }
          v9 = v18;
        }
        else if ( v9[5] )
        {
          wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)v9 + 6);
          v11 = (wil::details *)v9[5];
          if ( v11 )
          {
            wil::details::SetEvent(v11, v10);
          }
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
        }
        v15 = (IUnknown *)(v9 + 8);
        if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool(v9 + 8) )
        {
          tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::data(
            (volatile signed __int32 **)v9 + 8,
            (__int64 *)&v22);
          v16 = v22;
          if ( (_BYTE)v3 )
          {
            *(_WORD *)((char *)v22 + 275) = 257;
          }
          else
          {
            *(_WORD *)((char *)v22 + 273) = 257;
          }
          *((_BYTE *)v16 + 289) = KeyboardHosting::TextUIController::IsInputAppActive(this);
          *((_BYTE *)v16 + 290) = 1;
          tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::close(&v22);
          tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete(v15);
          tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>(&v22);
        }
        if ( v19 )
        {
          std::_Ref_count_base::_Decref(v19);
        }
      }
    }
  }
  *((_BYTE *)a2 + 92) = v3;
}
