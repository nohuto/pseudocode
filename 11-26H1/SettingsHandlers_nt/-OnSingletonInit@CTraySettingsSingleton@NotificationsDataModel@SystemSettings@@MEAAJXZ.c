/*
 * XREFs of ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800C6C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_08e40260ad882598d45f65d5fd69f3dc_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@$$QEAV_lambda_08e40260ad882598d45f65d5fd69f3dc_@@@Z @ 0x1800C4FCC (--$Callback@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_08e40260ad882598d45.c)
 *     ??$Callback@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@V_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@@01@$$QEAV_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@@Z @ 0x1800C5014 (--$Callback@U-$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windo.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C5084 (--$GetActivationFactory@V-$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800C53C4 (--$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??0_lambda_88f340da8e3d9318e274dc95da2b1a9f_@@QEAA@AEBQEAVUserCache@UserHelpers@@AEBQ812@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z@Z @ 0x1800C575C (--0_lambda_88f340da8e3d9318e274dc95da2b1a9f_@@QEAA@AEBQEAVUserCache@UserHelpers@@AEBQ812@EAAJPEA.c)
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800C711C (-Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  volatile int *v8; // rdi
  int v9; // eax
  unsigned int v10; // r14d
  __int64 *v11; // rax
  __int64 v12; // rcx
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v13; // rcx
  int v14; // eax
  __int64 (__fastcall *v16)(SystemSettings::NotificationsDataModel::CTraySettingsSingleton *, struct IInspectable *, struct IInspectable *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v17; // [rsp+28h] [rbp-58h] BYREF
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton *v18; // [rsp+30h] [rbp-50h] BYREF
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v19; // [rsp+38h] [rbp-48h] BYREF
  volatile int *v20[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v17 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Core.CoreApplication",
    0x2Eu,
    0x2Du);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
         v22,
         &v17);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v16 = (__int64 (__fastcall *)(SystemSettings::NotificationsDataModel::CTraySettingsSingleton *, struct IInspectable *, struct IInspectable *))SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSuspending;
    v18 = (SystemSettings::NotificationsDataModel::CTraySettingsSingleton *)this;
    v4 = _lambda_88f340da8e3d9318e274dc95da2b1a9f_::_lambda_88f340da8e3d9318e274dc95da2b1a9f_(v20, &v18, &v16);
    Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,_lambda_a75ce9ca0d62e5901b4dbc903f280c84_>(
      (__int64 *)&v18,
      (__int64)v4);
    v5 = (__int64)v18;
    if ( v18 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, SystemSettings::NotificationsDataModel::CTraySettingsSingleton *, char *))(*(_QWORD *)v17 + 56LL))(
             v17,
             v18,
             (char *)this + 248);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x69,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
          (const char *)(unsigned int)v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        v3 = v7;
        goto LABEL_20;
      }
      v16 = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnResuming;
      v20[0] = (volatile int *)this;
      _lambda_88f340da8e3d9318e274dc95da2b1a9f_::_lambda_88f340da8e3d9318e274dc95da2b1a9f_(&hstringHeader, v20, &v16);
      Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,_lambda_08e40260ad882598d45f65d5fd69f3dc_>(v20);
      v8 = v20[0];
      if ( v20[0] )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, volatile int *, char *))(*(_QWORD *)v17 + 72LL))(
               v17,
               v20[0],
               (char *)this + 256);
        v10 = v9;
        if ( v9 >= 0 )
        {
          v11 = Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayNotifyImpl,>((__int64 *)&v16);
          v12 = 0LL;
          if ( &v19 != (SystemSettings::NotificationsDataModel::CTrayNotifyImpl **)v11 )
          {
            v12 = *v11;
            *v11 = 0LL;
          }
          v19 = this[29];
          this[29] = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)v12;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          v13 = this[29];
          if ( !v13 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x70,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
              (const char *)0x8007000ELL);
            (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v8 + 16LL))(v8);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
            goto LABEL_5;
          }
          v14 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(v13);
          v10 = v14;
          if ( v14 >= 0 )
          {
            *((_BYTE *)this + 241) = 1;
            (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v8 + 16LL))(v8);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
            v3 = 0;
            goto LABEL_20;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x75,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
            (const char *)(unsigned int)v14);
          (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v8 + 16LL))(v8);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
            (const char *)(unsigned int)v9);
          (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v8 + 16LL))(v8);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        v3 = v10;
        goto LABEL_20;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)0x8007000ELL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)0x8007000ELL);
    }
LABEL_5:
    v3 = -2147024882;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v2);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v3;
}
