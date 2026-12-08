/*
 * XREFs of ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 * Callees:
 *     ??$hstring_convert@I@impl@winrt@@YA?AUhstring@1@I@Z
 *     ??$LockScreenWidgetsCurationSnapshotChanged@AEAU_GUID@@AEB_NAEAIAEAIAEAIAEAIPEBGAEAPEBG@PersonalizeSettingsTelemetry@@SAXAEAU_GUID@@AEB_NAEAI222$$QEAPEBGAEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateNumberValue@JsonValue@Json@Data@Windows@winrt@@SA@N@Z
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetOrCreateCurationChangeId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAU_GUID@@@Z
 *     ?GetWidgetInstanceType@LockScreenHelper@Personalization@SystemSettings@@SA?AW4WidgetInstanceType@23@PEAVLockScreenWidgetSetting@23@@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Stringify@?$consume_Windows_Data_Json_IJsonValue@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
void __fastcall SystemSettings::Personalization::LockScreenHelper::EmitCurationSnapshot(__int64 *a1, const WCHAR *a2)
{
  __int64 *v2; // rdi
  int v3; // eax
  int v4; // r12d
  int v5; // esi
  int v6; // r14d
  int v7; // r15d
  __int64 v8; // rcx
  int Size; // eax
  unsigned int i; // ebx
  int v11; // eax
  volatile signed __int32 *v12; // rdi
  int WidgetInstanceType; // r13d
  const unsigned __int16 *v14; // rax
  const struct winrt::param::hstring *StringValue; // rdi
  _QWORD *NumberValue; // rdi
  winrt::hstring *v17; // rax
  unsigned __int16 *v18; // rdx
  HRESULT (__cdecl *v19)(IUnknown *, const IID *const, void **); // rax
  int v20; // [rsp+20h] [rbp-158h]
  __int64 v21; // [rsp+40h] [rbp-138h] BYREF
  volatile signed __int32 *v22; // [rsp+48h] [rbp-130h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-128h] BYREF
  int v24; // [rsp+54h] [rbp-124h]
  int v25; // [rsp+58h] [rbp-120h] BYREF
  int v26; // [rsp+5Ch] [rbp-11Ch] BYREF
  int v27; // [rsp+60h] [rbp-118h] BYREF
  int v28; // [rsp+64h] [rbp-114h] BYREF
  IUnknownVtbl v29; // [rsp+68h] [rbp-110h] BYREF
  __int64 *v30; // [rsp+80h] [rbp-F8h]
  struct IUnknown v31; // [rsp+88h] [rbp-F0h] BYREF
  ULONG (__cdecl *v32)(IUnknown *); // [rsp+90h] [rbp-E8h] BYREF
  volatile signed __int32 *v33; // [rsp+98h] [rbp-E0h] BYREF
  _BYTE v34[8]; // [rsp+A0h] [rbp-D8h] BYREF
  const WCHAR *v35; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v36[4]; // [rsp+B0h] [rbp-C8h] BYREF
  _QWORD v37[4]; // [rsp+D0h] [rbp-A8h] BYREF
  GUID pguid; // [rsp+F0h] [rbp-88h] BYREF
  void *v39[4]; // [rsp+100h] [rbp-78h] BYREF
  void *v40[4]; // [rsp+120h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v2 = a1;
  v30 = a1;
  v35 = a2;
  v24 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    pguid = 0LL;
    v3 = SystemSettings::Personalization::LockScreenHelper::GetOrCreateCurationChangeId(&pguid);
    if ( v3 >= 0 )
    {
      v4 = 0;
      v28 = 0;
      v5 = 0;
      v27 = 0;
      v6 = 0;
      v26 = 0;
      v7 = 0;
      v25 = 0;
      winrt::Windows::Data::Json::JsonObject::JsonObject(&v31);
      v8 = *v2;
      if ( *v2 )
      {
        v23 = 0;
        Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                 v8,
                 &v23);
        if ( Size < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            153LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
            (const char *)(unsigned int)Size,
            v20);
        }
        for ( i = 0; i < v23; ++i )
        {
          v22 = 0LL;
          v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                  *v2,
                  i,
                  &v22);
          if ( v11 >= 0 )
          {
            v12 = v22;
            if ( v22 )
            {
              WidgetInstanceType = SystemSettings::Personalization::LockScreenHelper::GetWidgetInstanceType((__int64)v22);
              switch ( WidgetInstanceType )
              {
                case 1:
                  v25 = ++v7;
                  break;
                case 2:
                  v26 = ++v6;
                  break;
                case 3:
                  v27 = ++v5;
                  break;
              }
              v28 = ++v4;
              winrt::Windows::Data::Json::JsonObject::JsonObject((struct IUnknown *)&v29.AddRef);
              v14 = (const unsigned __int16 *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(
                                                (__int64)v12,
                                                (__int64)v39);
              winrt::param::hstring::hstring((winrt::param::hstring *)v36, v14);
              StringValue = winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                              (const struct winrt::param::hstring *)v34,
                              v36);
              winrt::param::hstring::hstring((winrt::param::hstring *)v37, L"WidgetDefinitionId");
              winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::Insert(
                (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v29.AddRef,
                v37,
                StringValue);
              winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v34);
              std::wstring::_Tidy_deallocate(v39);
              NumberValue = winrt::Windows::Data::Json::JsonValue::CreateNumberValue(0.0, (double)WidgetInstanceType);
              winrt::param::hstring::hstring((winrt::param::hstring *)v39, L"WidgetInstanceType");
              winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::Insert(
                (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v29.AddRef,
                v39,
                NumberValue);
              winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v29);
              if ( v29.AddRef )
              {
                v32 = 0LL;
                (**(void (__fastcall ***)(ULONG (__cdecl *)(IUnknown *), void *, ULONG (__cdecl **)(IUnknown *)))v29.AddRef)(
                  v29.AddRef,
                  &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
                  &v32);
                v29.Release = v32;
              }
              else
              {
                v29.Release = 0LL;
              }
              winrt::impl::hstring_convert<unsigned int>(&v33, i);
              v24 |= 1u;
              v39[0] = (void *)v33;
              winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::Insert(
                &v31,
                v39,
                &v29.Release);
              winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
              winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v29.Release);
              winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v29.AddRef);
              if ( v22 )
              {
                winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v22);
              }
            }
            v2 = v30;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              158LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
              (const char *)(unsigned int)v11);
            if ( v22 )
            {
              winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v22);
            }
          }
        }
      }
      v17 = (winrt::hstring *)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonObject>::Stringify(
                                &v31,
                                &v29);
      v18 = (unsigned __int16 *)winrt::hstring::c_str(v17);
      std::wstring::wstring(v40, v18);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
      LOBYTE(v21) = *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237);
      v19 = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))v40;
      if ( v40[3] > (void *)7 )
      {
        v19 = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))v40[0];
      }
      v29.QueryInterface = v19;
      PersonalizeSettingsTelemetry::LockScreenWidgetsCurationSnapshotChanged<_GUID &,bool const &,unsigned int &,unsigned int &,unsigned int &,unsigned int &,unsigned short const *,unsigned short const * &>(
        (__int128 *)&pguid,
        &v21,
        &v28,
        &v27,
        &v26,
        &v25,
        (const WCHAR **)&v29,
        &v35,
        v21);
      std::wstring::_Tidy_deallocate(v40);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v31);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        136LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhelper.cpp",
        (const char *)(unsigned int)v3);
    }
  }
}
