/*
 * XREFs of ?GetNamedValue@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$com_ptr_t@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetGlyph@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::GetNamedValue(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 v7; // rbx
  HSTRING v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdi
  volatile int *v12; // rdx
  int v13; // edi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  const unsigned __int16 **i; // rdi
  int v17; // r14d
  __int64 v18; // rdx
  volatile int *v19; // rdx
  int v20; // eax
  const unsigned __int16 *v22; // r8
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, HSTRING *); // rbx
  int String; // eax
  unsigned int v26; // ebx
  __int64 v27; // rdx
  bool IsHstringEqual; // al
  SystemSettings::NotificationsDataModel::TrayScaInfo *v29; // rdi
  int NamedValue; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  HSTRING v32; // [rsp+50h] [rbp+30h] BYREF
  __int64 v33; // [rsp+58h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9388, v6) )
    {
      v32 = 0LL;
      v23 = *((_QWORD *)this + 26);
      v24 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 72LL);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &v32,
        0LL);
      String = v24(v23, &v32);
      v26 = String;
      if ( String < 0 )
      {
        v27 = 100LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\touchkeyboardsystemiconlistitem.cpp",
          (const char *)(unsigned int)String);
        Windows::Internal::String::~String(&v32);
        return v26;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v32, a3);
      v26 = String;
      if ( String < 0 )
      {
        v27 = 101LL;
        goto LABEL_30;
      }
    }
    else
    {
      IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9378, v22);
      v29 = (SystemSettings::NotificationsDataModel::TrayScaInfo *)*((_QWORD *)this + 26);
      if ( !IsHstringEqual )
      {
        NamedValue = SystemSettings::NotificationsDataModel::TrayScaInfo::GetNamedValue(v29, a2, a3);
        v26 = NamedValue;
        if ( NamedValue >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          111LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\touchkeyboardsystemiconlistitem.cpp",
          (const char *)(unsigned int)NamedValue);
        return v26;
      }
      v32 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &v32,
        0LL);
      String = SystemSettings::NotificationsDataModel::TrayScaInfo::GetGlyph(v29, &v32);
      v26 = String;
      if ( String < 0 )
      {
        v27 = 106LL;
        goto LABEL_30;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v32, a3);
      v26 = String;
      if ( String < 0 )
      {
        v27 = 107LL;
        goto LABEL_30;
      }
    }
    Windows::Internal::String::~String(&v32);
    return 0LL;
  }
  v7 = 0LL;
  v33 = 0LL;
  v8 = (HSTRING)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v32 = v8;
  v11 = 0LL;
  if ( v8 )
  {
    v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
            (__int64)v8,
            v9,
            v10);
    v32 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v32);
  if ( v11 )
  {
    v7 = v11;
    v33 = v11;
    v13 = 0;
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v13 < 0 )
  {
    v14 = (unsigned int)v13;
    v15 = 87LL;
    goto LABEL_20;
  }
  for ( i = (const unsigned __int16 **)off_1802C2C88; i != (const unsigned __int16 **)&off_1802C2CA0; ++i )
  {
    v32 = 0LL;
    v17 = SystemSettings::DataModel::PropValueHelper::CreateString(*i, (struct IInspectable **)&v32);
    if ( v17 < 0 )
    {
      v18 = 91LL;
      goto LABEL_16;
    }
    v17 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            v7,
            0,
            (__int64)v32,
            1);
    if ( v17 < 0 )
    {
      v18 = 92LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\touchkeyboardsystemiconlistitem.cpp",
        (const char *)(unsigned int)v17);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v32);
      v13 = v17;
      goto LABEL_21;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v32);
  }
  if ( !v7 )
  {
    *a3 = 0LL;
    goto LABEL_23;
  }
  v20 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
          v7,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a3);
  v13 = v20;
  if ( v20 >= 0 )
  {
LABEL_23:
    wil::com_ptr_t<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>,wil::err_returncode_policy>(
      &v33,
      v12);
    return 0LL;
  }
  v14 = (unsigned int)v20;
  v15 = 95LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\touchkeyboardsystemiconlistitem.cpp",
    (const char *)v14);
LABEL_21:
  wil::com_ptr_t<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>,wil::err_returncode_policy>(
    &v33,
    v19);
  return (unsigned int)v13;
}
