/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationActivationStatics@Private@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AttemptStoreRepairAsync@@YAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetPackageArchitectureIsArmFromPackageFullName@@YA_NPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  enum PackageOrigin v13; // r15d
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, char **); // rdi
  char v17; // bl
  SC_HANDLE v18; // rax
  const char *v19; // r9
  SC_HANDLE v20; // rax
  const char *v21; // r9
  const char *v22; // r9
  unsigned int v23; // ebx
  unsigned int v24; // ecx
  int v25; // eax
  unsigned int v26; // ecx
  int v27; // eax
  HSTRING Reserved1; // rbx
  HRESULT v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD); // rsi
  HSTRING v35; // rdi
  HSTRING_HEADER *v36; // rax
  bool v37; // [rsp+30h] [rbp-F8h]
  char v38; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE v39[7]; // [rsp+41h] [rbp-E7h] BYREF
  char *v40; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v41; // [rsp+50h] [rbp-D8h] BYREF
  HSTRING newString; // [rsp+58h] [rbp-D0h] BYREF
  void *v43; // [rsp+60h] [rbp-C8h] BYREF
  int v44; // [rsp+68h] [rbp-C0h] BYREF
  int v45; // [rsp+6Ch] [rbp-BCh] BYREF
  unsigned int v46; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+78h] [rbp-B0h] BYREF
  enum PackageOrigin v48; // [rsp+80h] [rbp-A8h] BYREF
  int v49; // [rsp+84h] [rbp-A4h] BYREF
  const WCHAR *v50; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v51; // [rsp+90h] [rbp-98h] BYREF
  SC_HANDLE v52; // [rsp+98h] [rbp-90h] BYREF
  SC_HANDLE v53; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE ServiceStatus[32]; // [rsp+A8h] [rbp-80h] BYREF
  HSTRING_HEADER v55; // [rsp+C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  LODWORD(v43) = a2;
  v50 = a3;
  v41 = 0LL;
  QueryService = a4->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a4,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         &v41);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      428LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v9);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    return (unsigned int)v10;
  }
  v49 = 0;
  v44 = 0;
  v48 = PackageOrigin_Unknown;
  v40 = 0LL;
  v51 = 0LL;
  v46 = 0;
  v45 = 0;
  v38 = 0;
  v39[0] = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 24LL))(v41, &v44);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 442LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_20;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, enum PackageOrigin *))(*(_QWORD *)v41 + 32LL))(v41, &v48);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 443LL;
    goto LABEL_19;
  }
  v13 = v48;
  LODWORD(v47) = v48;
  v14 = v41;
  v15 = *(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v41 + 40LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v40,
    0LL);
  v11 = v15(v14, &v40);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 445LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v41 + 64LL))(v41, &v51);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 446LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v41 + 48LL))(v41, &v46);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 447LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 80LL))(v41, &v45);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 448LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v41 + 88LL))(v41, &v38);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 449LL;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v41 + 96LL))(v41, v39);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 450LL;
    goto LABEL_19;
  }
  if ( (v44 & 0x10003) != 0 || !v38 || (v44 & 0x80000) != 0 )
  {
    goto LABEL_44;
  }
  if ( v39[0] )
  {
    v17 = 1;
    v18 = OpenSCManagerW(0LL, 0LL, 1u);
    v53 = v18;
    if ( !v18 )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1D4,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v19);
    }
    v20 = OpenServiceW(v18, L"GamingServices", 4u);
    v52 = v20;
    if ( !v20 )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1D7,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v21);
    }
    memset(ServiceStatus, 0, 28);
    if ( !QueryServiceStatus(v20, (LPSERVICE_STATUS)ServiceStatus) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x1DA,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v22);
    }
    if ( *(_DWORD *)&ServiceStatus[4] != 4 )
    {
      v23 = MaybeShowActivationErrorPopupIfCritical(
              0x80070426,
              v13,
              (__int64)L"Microsoft.GamingServices_8wekyb3d8bbwe!GamingServices",
              v45,
              &v49);
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v52);
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v53);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      return v23;
    }
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v52);
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v53);
    v24 = -2147024894;
    if ( a2 == -2147024894 )
    {
      v37 = 1;
      goto LABEL_36;
    }
  }
  else
  {
    v17 = 1;
  }
  if ( CompareStringOrdinal(a3, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) != 2 )
  {
    if ( a2 == -2147009284 && GetPackageArchitectureIsArmFromPackageFullName((const WCHAR *)v40) )
    {
      goto LABEL_48;
    }
    goto LABEL_47;
  }
  if ( a2 == -2147023636 || a2 == -2144927149 )
  {
LABEL_47:
    v17 = 0;
LABEL_48:
    v26 = -2147009222;
    if ( !v17 )
    {
      v26 = a2;
    }
    v27 = MaybeShowActivationErrorPopupIfCritical(v26, v13, (__int64)a3, v45, &v49);
    v10 = v27;
    if ( v27 >= 0 )
    {
      goto LABEL_20;
    }
    if ( !ShouldLaunchStoreForError(v27) )
    {
      if ( v10 == -2147217655 )
      {
        newString = 0LL;
        WindowsDeleteString(0LL);
        newString = 0LL;
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, &v50)[1].Reserved.Reserved1;
        *(_QWORD *)&ServiceStatus[24] = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          (HSTRING_HEADER *)ServiceStatus,
          L"page=SettingsPageInstalledApps&target=SystemSettings_StorageSense_HiddenAppAdvancedPageLink&invoke=true&parameter=",
          0x73u,
          0x72u);
        v29 = WindowsConcatString(*(HSTRING *)&ServiceStatus[24], Reserved1, &newString);
        v10 = v29;
        if ( v29 >= 0 )
        {
          v43 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v43,
            0LL);
          v43 = 0LL;
          v30 = SHRegAllocData(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Microsoft\\SystemSettings",
                  L"SystemSettingsAUMID",
                  2u,
                  &v43);
          v10 = v30;
          if ( v30 >= 0 )
          {
            v10 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              377LL,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (const char *)(unsigned int)v30);
          }
          if ( v10 >= 0 )
          {
            v47 = 0LL;
            *(_QWORD *)&ServiceStatus[24] = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              (HSTRING_HEADER *)ServiceStatus,
              L"Windows.ApplicationModel.Activation.Private.ApplicationActivation",
              0x42u,
              0x41u);
            v31 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::Private::IApplicationActivationStatics>>(
                    *(__int64 *)&ServiceStatus[24],
                    &v47);
            v10 = v31;
            if ( v31 >= 0 )
            {
              v33 = v47;
              v34 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v47 + 48LL);
              v35 = newString;
              v50 = (const WCHAR *)v43;
              v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, &v50);
              v31 = v34(v33, v36[1].Reserved.Reserved1, v35, 0LL, 0LL, 0LL);
              v10 = v31;
              if ( v31 >= 0 )
              {
                v10 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v43);
                WindowsDeleteString(newString);
                goto LABEL_20;
              }
              v32 = 533LL;
            }
            else
            {
              v32 = 531LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v32,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (const char *)(unsigned int)v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              526LL,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (const char *)(unsigned int)v10);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v43);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            523LL,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            (const char *)(unsigned int)v29);
        }
        WindowsDeleteString(newString);
        newString = 0LL;
      }
LABEL_20:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v40);
      goto LABEL_21;
    }
    v37 = 0;
LABEL_36:
    v10 = LaunchStoreForError(v24, (const unsigned __int16 *)v40, a3, v46, v13, v51, v37);
    goto LABEL_20;
  }
  if ( a2 == -2147009284 )
  {
    v25 = AttemptStoreRepairAsync();
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        501LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v25);
    }
  }
LABEL_44:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  return a2;
}
