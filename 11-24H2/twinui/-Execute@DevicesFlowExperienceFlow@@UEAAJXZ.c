/*
 * XREFs of ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x1802D8320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180020398 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800203B4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180076218 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CopyTo@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18010F434 (-CopyTo@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x1802D87A8 (-GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManag.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DevicesFlowExperienceFlow::Execute(DevicesFlowExperienceFlow *this)
{
  int v2; // edi
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, _QWORD, wchar_t **); // rbx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, wchar_t **); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  wchar_t *v9; // rbx
  const QITAB *v10; // rdi
  const wchar_t *piid; // rdx
  size_t v12; // r8
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, PVOID, __int64 *); // rdi
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v25; // rbx
  const WCHAR *v26; // rax
  DevicesFlowExperienceFlow *v27; // rcx
  int ExperienceManager; // eax
  __int64 v29; // rdx
  HRESULT v30; // eax
  HSTRING string; // [rsp+38h] [rbp-19h] BYREF
  __int64 v33; // [rsp+40h] [rbp-11h] BYREF
  __int64 v34; // [rsp+48h] [rbp-9h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp-1h] BYREF
  wchar_t *String1; // [rsp+58h] [rbp+7h] BYREF
  __int64 v37; // [rsp+60h] [rbp+Fh] BYREF
  wchar_t *v38; // [rsp+68h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v40; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v37 = 0LL;
  v2 = -2147024809;
  *IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v37) = 0LL;
  v3 = *((_QWORD *)this + 15);
  if ( !v3 )
    goto LABEL_38;
  v38 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, wchar_t **))(*(_QWORD *)v3 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
  v2 = v4(v3, 0LL, &v38);
  if ( v2 >= 0 )
    v2 = Microsoft::WRL::ComPtr<IShellItem>::CopyTo(&v38);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
  if ( v2 >= 0 )
  {
    v5 = v37;
    String1 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, __int64, wchar_t **))(*(_QWORD *)v37 + 40LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&String1,
      0LL);
    v7 = v6(v5, 2147909632LL, &String1);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = String1;
      v10 = (const QITAB *)&`IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri;
      v38 = String1;
      while ( 1 )
      {
        if ( v10 == &`CDuiRefThread::QueryInterface'::`2'::qit )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1C,
            (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
            (const char *)0x80070057LL);
          v8 = -2147024809;
          goto LABEL_37;
        }
        piid = (const wchar_t *)v10->piid;
        v12 = -1LL;
        do
          ++v12;
        while ( piid[v12] );
        if ( !wcsncmp(v9, piid, v12) )
          break;
        v10 = (const QITAB *)((char *)v10 + 8);
      }
      v34 = 0LL;
      v40 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Uri",
        0x17u,
        0x16u);
      v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
              v40,
              &v34);
      v8 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F,
          (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          (const char *)(unsigned int)v13);
LABEL_15:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
        goto LABEL_37;
      }
      v14 = v34;
      v33 = 0LL;
      v15 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v34 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v38, v16);
      v18 = v15(v14, v17[1].Reserved.Reserved1, &v33);
      v8 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22,
          (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          (const char *)(unsigned int)v18);
LABEL_18:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
        goto LABEL_15;
      }
      v19 = v33;
      v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 104LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v21 = v20(v19, &string);
      v8 = v21;
      if ( v21 < 0 )
      {
        v22 = (unsigned int)v21;
        v23 = 37LL;
        goto LABEL_21;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"devicediscovery", -1, 0) == 2 )
      {
        v25 = L"Windows.Internal.ShellExperience.DeviceDiscovery";
        goto LABEL_27;
      }
      v26 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v26, -1, L"projection", -1, 0) != 2 )
      {
        v8 = -2147418113;
        v23 = 50LL;
        v22 = 2147549183LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          (const char *)v22);
        goto LABEL_22;
      }
      v25 = L"Windows.Internal.ShellExperience.DisplayTopology";
LABEL_27:
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
      ExperienceManager = DevicesFlowExperienceFlow::GetExperienceManager(
                            v27,
                            v25,
                            (struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **)&pUnk);
      v8 = ExperienceManager;
      if ( ExperienceManager < 0 )
      {
        v29 = 54LL;
        goto LABEL_29;
      }
      v30 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x37,
          (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          (const char *)(unsigned int)v30);
      ExperienceManager = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[2].QueryInterface)(pUnk);
      v8 = ExperienceManager;
      if ( ExperienceManager < 0 )
      {
        v29 = 56LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          (const char *)(unsigned int)ExperienceManager);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
LABEL_22:
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_18;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&String1);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A,
        (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)(unsigned int)v7);
LABEL_37:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&String1);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
      return v8;
    }
  }
  else
  {
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)v2);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
    return (unsigned int)v2;
  }
}
