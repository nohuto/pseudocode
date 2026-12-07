/*
 * XREFs of ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?Invoke@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$As@UIWebAuthenticationCoreManagerInterop@@@?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerInterop@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$BlockOnCompletionAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@UIWebTokenRequestResult@23456@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  wil::details::runtime_init_wrapper *v31; // rcx
  _BYTE v33[8]; // [rsp+40h] [rbp-79h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-71h] BYREF
  __int64 v35; // [rsp+50h] [rbp-69h] BYREF
  __int64 v36; // [rsp+58h] [rbp-61h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-59h] BYREF
  __int64 v38; // [rsp+68h] [rbp-51h] BYREF
  __int64 v39; // [rsp+70h] [rbp-49h] BYREF
  __int64 v40; // [rsp+78h] [rbp-41h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-39h] BYREF
  __int64 v42; // [rsp+88h] [rbp-31h] BYREF
  int v43; // [rsp+90h] [rbp-29h] BYREF
  __int64 (__fastcall ***v44)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-21h] BYREF
  char v45; // [rsp+A1h] [rbp-18h]
  HSTRING string; // [rsp+A8h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-9h] BYREF
  HSTRING v48[4]; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v33[0] = 0;
  if ( a2 )
  {
    v4 = RoInitialize(1LL);
    if ( (v4 & 0x80000000) != 0 )
    {
      v5 = 4406LL;
      goto LABEL_3;
    }
    v45 = 1;
    v44 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
           0x45u,
           &hstringHeader,
           &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           (__int64)string,
           (__int64 *)&v44);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4413LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v6);
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      RoUninitialize(v31);
      return v4;
    }
    v35 = 0LL;
    if ( WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
           0x38u,
           &hstringHeader,
           &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
           (__int64)string,
           &v35);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4417LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v7);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_51;
    }
    v34 = 0LL;
    v8 = v44;
    v9 = (*v44)[11];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L"https://login.windows.net");
    v10 = v9(v8, (GUID *)string, (__int64 *)&v34);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4420LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v10);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_14;
    }
    v36 = 0LL;
    v11 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
            v34,
            &v36);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 4423LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)v12);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_17;
    }
    if ( !v36 )
    {
      v4 = -2147023728;
      v12 = 2147943568LL;
      v13 = 4426LL;
      goto LABEL_20;
    }
    v37 = 0LL;
    v14 = v35;
    v15 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, HSTRING, int, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v35 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)&string,
      L"{268761a2-03f3-40df-8a8b-c3db24145b6b}");
    v16 = string;
    v17 = Windows::Internal::StringReference::StringReference(v48, L"service::www.microsoft.com::mbi_ssl");
    v18 = v15(v14, v36, *v17, v16, 1, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v37);
    v4 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4435LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
        (const char *)(unsigned int)v18);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      goto LABEL_21;
    }
    v38 = 0LL;
    v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v37)[10])(
            v37,
            &v38);
    v4 = v19;
    if ( v19 >= 0 )
    {
      v21 = v38;
      v22 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v38 + 80LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&string,
        L"https://onestore.microsoft.com");
      v23 = string;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v48, L"resource");
      v19 = v22(v21, v48[0], v23, v33);
      v4 = v19;
      if ( v19 >= 0 )
      {
        v24 = v38;
        v25 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, _BYTE *))(*(_QWORD *)v38 + 80LL);
        v26 = *Windows::Internal::StringReference::StringReference(&string, L"organizations");
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v48, L"authority");
        v19 = v25(v24, v48[0], v26, v33);
        v4 = v19;
        if ( v19 >= 0 )
        {
          v42 = 0LL;
          v39 = 0LL;
          v41 = 0LL;
          v40 = 0LL;
          v27 = Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::As<IWebAuthenticationCoreManagerInterop>(
                  &v44,
                  &v42);
          v4 = v27;
          if ( v27 >= 0 )
          {
            v29 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
            v30 = **v37;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
            v27 = v30(v29, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v39);
            v4 = v27;
            if ( v27 >= 0 )
            {
              v27 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v42 + 48LL))(
                      v42,
                      a2,
                      v39,
                      &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9,
                      &v41);
              v4 = v27;
              if ( v27 >= 0 )
              {
                v27 = BlockOnCompletionAndGetResults<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult>(
                        v41,
                        &v40);
                v4 = v27;
                if ( v27 >= 0 )
                {
                  if ( !v40 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                    v4 = -2147023728;
                    goto LABEL_51;
                  }
                  v43 = 5;
                  v27 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v40 + 56LL))(v40, &v43);
                  v4 = v27;
                  if ( v27 >= 0 )
                  {
                    if ( !v43 )
                    {
                      SystemSettings::DataModel::CSettingBase::OnValueChanged(
                        this,
                        (const unsigned __int16 *)&stru_18036EDF8);
                      *((_BYTE *)this + 250) = 1;
                      SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlow<SystemSettings::DataModel::Details::AdminFlowTraits>(
                        a2,
                        L"LaunchClipRenew");
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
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
            v28,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
            (const char *)(unsigned int)v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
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
      v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
      (const char *)(unsigned int)v19);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    goto LABEL_26;
  }
  v4 = -2147024809;
  v5 = 4404LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\activation\\activate.cpp",
    (const char *)v4);
  return v4;
}
