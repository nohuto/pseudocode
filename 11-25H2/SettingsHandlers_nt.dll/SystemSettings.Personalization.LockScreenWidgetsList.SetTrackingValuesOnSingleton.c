/*
 * XREFs of ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64517893@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?IsSettingListCreated@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     ?WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(
        SystemSettings::Personalization::LockScreenWidgetsList *this)
{
  int Size; // eax
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  unsigned int v4; // edi
  int v5; // r12d
  unsigned int i; // esi
  int v7; // eax
  winrt::impl **v8; // r15
  char v9; // bl
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v10; // rax
  int v11; // eax
  _QWORD *v12; // rax
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v13; // rax
  __int64 v14; // rbx
  int v15; // eax
  _QWORD *v16; // rax
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v17; // rax
  winrt::impl **v18; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int32 *v19[4]; // [rsp+28h] [rbp-48h] BYREF
  void *v20[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_64517893>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64517893>::GetImpl'::`2'::impl)
    || SystemSettings::Personalization::LockScreenWidgetsList::IsSettingListCreated((RTL_SRWLOCK *)this) )
  {
    LODWORD(v18) = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 26),
             &v18);
    if ( Size < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1482LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)Size,
        (int)v18);
    }
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    v4 = (unsigned int)v18;
    *((_QWORD *)Instance + 36) = (unsigned int)v18;
    memset(&v19[1], 0, 24);
    v19[0] = (volatile signed __int32 *)7;
    v18 = (winrt::impl **)v19;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
      (__int64)Instance,
      &v18);
    SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(v19);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
    {
      v5 = 0;
      for ( i = 0; i < v4; ++i )
      {
        v18 = 0LL;
        v7 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               *((_QWORD *)this + 26),
               i,
               (volatile signed __int32 **)&v18);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1491LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v7,
            (int)v18);
        }
        v8 = v18;
        if ( v18 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
          v9 = *((_BYTE *)v8 + 414);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
          if ( v9 || *((_BYTE *)v8 + 415) )
          {
            ++v5;
          }
        }
        if ( v18 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v18);
        }
      }
      v10 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
      SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(v10, v4 - v5);
    }
    if ( v4 )
    {
      v18 = 0LL;
      v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *((_QWORD *)this + 26),
              0,
              (volatile signed __int32 **)&v18);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1513LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v11,
          (int)v18);
      }
      if ( !v18 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1516LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)0x8000FFFFLL,
          0);
      }
      v12 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(
                        (__int64)v18,
                        (__int64)v20);
      std::wstring::operator std::basic_string_view<unsigned short>(v12, v19);
      v13 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
      winrt::hstring::operator=((volatile signed __int32 **)v13 + 34, (__int64)v19);
      std::wstring::_Tidy_deallocate(v20);
      v14 = *((_QWORD *)this + 26);
      if ( v18 )
      {
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v18);
      }
      v15 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              v14,
              v4 - 1,
              (volatile signed __int32 **)&v18);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1528LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v15,
          (int)v18);
      }
      if ( !v18 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1531LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)0x8000FFFFLL,
          0);
      }
      v16 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(
                        (__int64)v18,
                        (__int64)v20);
      std::wstring::operator std::basic_string_view<unsigned short>(v16, v19);
      v17 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
      winrt::hstring::operator=((volatile signed __int32 **)v17 + 35, (__int64)v19);
      std::wstring::_Tidy_deallocate(v20);
      if ( v18 )
      {
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v18);
      }
    }
  }
}
