/*
 * XREFs of ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x18010135C
 * Callers:
 *     ?Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FEE00 (-Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B3D8 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x1800F4174 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z @ 0x1800F4224 (--$-0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z.c)
 *     ??$As@UIWebAuthenticationCoreManagerInterop@@@?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F4318 (--$As@UIWebAuthenticationCoreManagerInterop@@@-$ComPtr@UIWebAuthenticationCoreManagerStatics@Cor.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800F4368 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800F43B0 (--$BlockOnCompletionAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Win.c)
 *     ??$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x1800F4428 (--$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@UDeskto.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F4558 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F459C (--$GetActivationFactory@V-$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Wind.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::DataModel::CActivationSubsMFA::getAADtoken(
        SystemSettings::DataModel::CActivationSubsMFA *this,
        HWND a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, HSTRING, HSTRING, int, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rsi
  HSTRING v16; // rdi
  HSTRING *v17; // rax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, HSTRING, HSTRING, _BYTE *); // rsi
  HSTRING v23; // rdi
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, HSTRING, HSTRING, _BYTE *); // rsi
  HSTRING v26; // rdi
  int v27; // eax
  __int64 v28; // rdx
  __int64 (__fastcall ***v29)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v30)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v31; // r8d
  wil::details::runtime_init_wrapper *v32; // rcx
  _BYTE v34[8]; // [rsp+40h] [rbp-79h] BYREF
  __int64 v35; // [rsp+48h] [rbp-71h] BYREF
  __int64 v36; // [rsp+50h] [rbp-69h] BYREF
  __int64 v37; // [rsp+58h] [rbp-61h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-59h] BYREF
  __int64 v39; // [rsp+68h] [rbp-51h] BYREF
  __int64 v40; // [rsp+70h] [rbp-49h] BYREF
  __int64 v41; // [rsp+78h] [rbp-41h] BYREF
  __int64 v42; // [rsp+80h] [rbp-39h] BYREF
  __int64 v43; // [rsp+88h] [rbp-31h] BYREF
  int v44; // [rsp+90h] [rbp-29h] BYREF
  __int64 (__fastcall ***v45)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-21h] BYREF
  char v46; // [rsp+A1h] [rbp-18h]
  HSTRING string; // [rsp+A8h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-9h] BYREF
  HSTRING v49[4]; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v34[0] = 0;
  if ( a2 )
  {
    v4 = RoInitialize(1LL);
    if ( (v4 & 0x80000000) != 0 )
    {
      v5 = 4406LL;
      goto LABEL_3;
    }
    v46 = 1;
    v45 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
           0x45u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           (__int64)string,
           (__int64 *)&v45);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v6);
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      RoUninitialize(v32);
      return v4;
    }
    v36 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
           0x38u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
           (__int64)string,
           &v36);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1141,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v7);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_51;
    }
    v35 = 0LL;
    v8 = v45;
    v9 = (*v45)[11];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)L"https://login.windows.net");
    v10 = v9(v8, (GUID *)string, &v35);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1144,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v10);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_14;
    }
    v37 = 0LL;
    v11 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
            v35,
            &v37);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 4423LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)v12);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      goto LABEL_17;
    }
    if ( !v37 )
    {
      v4 = -2147023728;
      v12 = 2147943568LL;
      v13 = 4426LL;
      goto LABEL_20;
    }
    v38 = 0LL;
    v14 = v36;
    v15 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, HSTRING, int, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v36 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      (const WCHAR *)L"{268761a2-03f3-40df-8a8b-c3db24145b6b}");
    v16 = string;
    v17 = Windows::Internal::StringReference::StringReference(v49, L"service::www.microsoft.com::mbi_ssl");
    v18 = v15(v14, v37, *v17, v16, 1, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v38);
    v4 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1153,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v18);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      goto LABEL_21;
    }
    v39 = 0LL;
    v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v38)[10])(
            v38,
            &v39);
    v4 = v19;
    if ( v19 >= 0 )
    {
      v21 = v39;
      v22 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v39 + 80LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&string,
        (const WCHAR *)L"https://onestore.microsoft.com");
      v23 = string;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v49,
        (const WCHAR *)L"resource");
      v19 = v22(v21, v49[0], v23, v34);
      v4 = v19;
      if ( v19 >= 0 )
      {
        v24 = v39;
        v25 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v39 + 80LL);
        v26 = *Windows::Internal::StringReference::StringReference(&string, L"organizations");
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v49,
          (const WCHAR *)L"authority");
        v19 = v25(v24, v49[0], v26, v34);
        v4 = v19;
        if ( v19 >= 0 )
        {
          v43 = 0LL;
          v40 = 0LL;
          v42 = 0LL;
          v41 = 0LL;
          v27 = Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::As<IWebAuthenticationCoreManagerInterop>(
                  &v45,
                  &v43);
          v4 = v27;
          if ( v27 >= 0 )
          {
            v29 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v38;
            v30 = **v38;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
            v27 = v30(v29, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v40);
            v4 = v27;
            if ( v27 >= 0 )
            {
              v27 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, GUID *, __int64 *))(*(_QWORD *)v43 + 48LL))(
                      v43,
                      a2,
                      v40,
                      &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9,
                      &v42);
              v4 = v27;
              if ( v27 >= 0 )
              {
                v27 = BlockOnCompletionAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
                        v42,
                        &v41);
                v4 = v27;
                if ( v27 >= 0 )
                {
                  if ( !v41 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                    v4 = -2147023728;
                    goto LABEL_51;
                  }
                  v44 = 5;
                  v27 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 56LL))(v41, &v44);
                  v4 = v27;
                  if ( v27 >= 0 )
                  {
                    if ( !v44 )
                    {
                      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18036EDF8, v31);
                      *((_BYTE *)this + 250) = 1;
                      SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlow<SystemSettings::DataModel::Details::AdminFlowTraits>(
                        a2,
                        (const WCHAR *)L"LaunchClipRenew");
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                    v4 = 0;
                    goto LABEL_51;
                  }
                  v28 = 4458LL;
                }
                else
                {
                  v28 = 4453LL;
                }
              }
              else
              {
                v28 = 4452LL;
              }
            }
            else
            {
              v28 = 4449LL;
            }
          }
          else
          {
            v28 = 4448LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v28,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
            (const char *)(unsigned int)v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
          goto LABEL_30;
        }
        v20 = 4441LL;
      }
      else
      {
        v20 = 4439LL;
      }
    }
    else
    {
      v20 = 4438LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
      (const char *)(unsigned int)v19);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    goto LABEL_26;
  }
  v4 = -2147024809;
  v5 = 4404LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
    (const char *)v4);
  return v4;
}
