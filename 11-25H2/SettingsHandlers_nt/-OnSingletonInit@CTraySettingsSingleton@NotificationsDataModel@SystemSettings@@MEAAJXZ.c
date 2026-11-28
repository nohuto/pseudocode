/*
 * XREFs of ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x18011FF60
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180036BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A540 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18011E44C (--$GetActivationFactory@V-$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$Make@U?$DelegateInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_44152986dd76ec48313f91d889083fe0_@@$0?0PEAUIInspectable@@PEAU5@@?$DelegateArgTraits@P8?$IEventHandler_impl@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIInspectable@@0@Z@Details@WRL@Microsoft@@V_lambda_44152986dd76ec48313f91d889083fe0_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_44152986dd76ec48313f91d889083fe0_@@$0?0PEAUIInspectable@@PEAU5@@?$DelegateArgTraits@P8?$IEventHandler_impl@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIInspectable@@0@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_44152986dd76ec48313f91d889083fe0_@@@Z @ 0x18011E490 (--$Make@U-$DelegateInvokeHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda.c)
 *     ??$Make@U?$DelegateInvokeHelper@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@V_lambda_78173540ef72584de1cded13f5b2ac9d_@@$0?0PEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@PEAVSuspendingEventArgs@ApplicationModel@Windows@@PEAUISuspendingEventArgs@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@Z@Details@WRL@Microsoft@@V_lambda_78173540ef72584de1cded13f5b2ac9d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@V_lambda_78173540ef72584de1cded13f5b2ac9d_@@$0?0PEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@PEAVSuspendingEventArgs@ApplicationModel@Windows@@PEAUISuspendingEventArgs@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_78173540ef72584de1cded13f5b2ac9d_@@@Z @ 0x18011E51C (--$Make@U-$DelegateInvokeHelper@U-$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Window.c)
 *     ??$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x18011E818 (--$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x18012046C (-Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonInit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  volatile signed __int32 **v9; // rax
  volatile signed __int32 *v10; // rdi
  volatile signed __int32 *v11; // rcx
  int v12; // eax
  unsigned int v13; // r14d
  __int64 *v14; // rax
  __int64 v15; // rcx
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v16; // rcx
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-31h] BYREF
  volatile signed __int32 *v21; // [rsp+30h] [rbp-29h] BYREF
  __int64 v22; // [rsp+38h] [rbp-21h] BYREF
  __int64 v23; // [rsp+40h] [rbp-19h] BYREF
  volatile signed __int32 *v24; // [rsp+48h] [rbp-11h]
  volatile signed __int32 *v25; // [rsp+50h] [rbp-9h]
  __int128 v26; // [rsp+58h] [rbp-1h] BYREF
  __int128 v27; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v29; // [rsp+90h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v19 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Core.CoreApplication",
    0x2Eu,
    0x2Du);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
         v29,
         &v19);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_29;
  }
  *(_QWORD *)&v26 = this;
  *((_QWORD *)&v26 + 1) = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSuspending;
  v4 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::ApplicationModel::SuspendingEventArgs *,Windows::ApplicationModel::ISuspendingEventArgs *>>::*)(IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,_lambda_78173540ef72584de1cded13f5b2ac9d_,-1,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>,_lambda_78173540ef72584de1cded13f5b2ac9d_>(
         &v20,
         &v26);
  v5 = *v4;
  v25 = *v4;
  *v4 = 0LL;
  v6 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release(v6);
  }
  if ( !v5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)0x8007000ELL);
LABEL_21:
    v3 = -2147024882;
    goto LABEL_29;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, char *))(*(_QWORD *)v19 + 56LL))(
         v19,
         v5,
         (char *)this + 248);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v7);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    v3 = v8;
    goto LABEL_29;
  }
  *(_QWORD *)&v27 = this;
  *((_QWORD *)&v27 + 1) = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnResuming;
  v9 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<IInspectable *>::*)(IInspectable *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,_lambda_44152986dd76ec48313f91d889083fe0_,-1,IInspectable *,IInspectable *>,_lambda_44152986dd76ec48313f91d889083fe0_>(
         &v21,
         &v27);
  v10 = *v9;
  v24 = *v9;
  *v9 = 0LL;
  v11 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release(v11);
  }
  if ( !v10 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)0x8007000ELL);
LABEL_20:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    goto LABEL_21;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, char *))(*(_QWORD *)v19 + 72LL))(
          v19,
          v10,
          (char *)this + 256);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v12);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
LABEL_15:
    v3 = v13;
    goto LABEL_29;
  }
  v14 = Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayNotifyImpl,>(&v23);
  v15 = 0LL;
  if ( &v22 != v14 )
  {
    v15 = *v14;
    *v14 = 0LL;
  }
  v22 = *((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v16 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 29);
  if ( !v16 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)0x8007000ELL);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    goto LABEL_20;
  }
  v17 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(v16);
  v13 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v17);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    goto LABEL_15;
  }
  *((_BYTE *)this + 241) = 1;
  if ( v24 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
  if ( v25 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
  v3 = 0;
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v3;
}
