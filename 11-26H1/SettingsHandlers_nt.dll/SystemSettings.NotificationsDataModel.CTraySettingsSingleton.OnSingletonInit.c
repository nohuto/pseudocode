/*
 * XREFs of ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_08e40260ad882598d45f65d5fd69f3dc_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@$$QEAV_lambda_08e40260ad882598d45f65d5fd69f3dc_@@@Z
 *     ??$Callback@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@V_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@@01@$$QEAV_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@12@XZ
 *     ??0_lambda_88f340da8e3d9318e274dc95da2b1a9f_@@QEAA@AEBQEAVUserCache@UserHelpers@@AEBQ812@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonInit(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int128 *v8; // rax
  volatile int *v9; // rdi
  int v10; // eax
  unsigned int v11; // r14d
  __int64 *v12; // rax
  __int64 v13; // rcx
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v14; // rcx
  int v15; // eax
  __int64 (__fastcall *v17)(SystemSettings::NotificationsDataModel::CTraySettingsSingleton *, struct IInspectable *, struct IInspectable *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton *v19; // [rsp+30h] [rbp-50h] BYREF
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v20; // [rsp+38h] [rbp-48h] BYREF
  volatile int *v21[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v18 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Core.CoreApplication",
    0x2Eu,
    0x2Du);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
         v23,
         &v18);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v17 = (__int64 (__fastcall *)(SystemSettings::NotificationsDataModel::CTraySettingsSingleton *, struct IInspectable *, struct IInspectable *))SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSuspending;
    v19 = (SystemSettings::NotificationsDataModel::CTraySettingsSingleton *)this;
    v4 = _lambda_88f340da8e3d9318e274dc95da2b1a9f_::_lambda_88f340da8e3d9318e274dc95da2b1a9f_(v21, &v19, &v17);
    Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,_lambda_a75ce9ca0d62e5901b4dbc903f280c84_>(
      (__int64 *)&v19,
      v4);
    v5 = (__int64)v19;
    if ( v19 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, SystemSettings::NotificationsDataModel::CTraySettingsSingleton *, char *))(*(_QWORD *)v18 + 56LL))(
             v18,
             v19,
             (char *)this + 248);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          105LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
          (const char *)(unsigned int)v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        v3 = v7;
        goto LABEL_20;
      }
      v17 = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnResuming;
      v21[0] = (volatile int *)this;
      v8 = (__int128 *)_lambda_88f340da8e3d9318e274dc95da2b1a9f_::_lambda_88f340da8e3d9318e274dc95da2b1a9f_(
                         &hstringHeader,
                         v21,
                         &v17);
      Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,_lambda_08e40260ad882598d45f65d5fd69f3dc_>(
        v21,
        v8);
      v9 = v21[0];
      if ( v21[0] )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, volatile int *, char *))(*(_QWORD *)v18 + 72LL))(
                v18,
                v21[0],
                (char *)this + 256);
        v11 = v10;
        if ( v10 >= 0 )
        {
          v12 = Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayNotifyImpl,>((__int64 *)&v17);
          v13 = 0LL;
          if ( &v20 != (SystemSettings::NotificationsDataModel::CTrayNotifyImpl **)v12 )
          {
            v13 = *v12;
            *v12 = 0LL;
          }
          v20 = this[29];
          this[29] = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)v13;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          v14 = this[29];
          if ( !v14 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              112LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
              (const char *)0x8007000ELL);
            (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v9 + 16LL))(v9);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
            goto LABEL_5;
          }
          v15 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(v14);
          v11 = v15;
          if ( v15 >= 0 )
          {
            *((_BYTE *)this + 241) = 1;
            (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v9 + 16LL))(v9);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
            v3 = 0;
            goto LABEL_20;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            117LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
            (const char *)(unsigned int)v15);
          (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v9 + 16LL))(v9);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            109LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
            (const char *)(unsigned int)v10);
          (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v9 + 16LL))(v9);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        v3 = v11;
        goto LABEL_20;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        108LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)0x8007000ELL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        104LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)0x8007000ELL);
    }
LABEL_5:
    v3 = -2147024882;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    100LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v2);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v3;
}
