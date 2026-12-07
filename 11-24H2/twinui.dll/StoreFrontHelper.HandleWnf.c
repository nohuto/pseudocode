/*
 * XREFs of ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z
 * Callers:
 *     ?WnfCallback@StoreFrontHelper@@AEAAJXZ
 *     _lambda_31c10a337705645dc2e6ca04a74068a7_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVStoreFrontNotificationHelper@@@Z
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ
 */

__int64 __fastcall StoreFrontHelper::HandleWnf(
        StoreFrontHelper *this,
        int a2,
        const unsigned __int16 *a3,
        char a4,
        unsigned int a5)
{
  int PackageInfoFromPackageFullName; // eax
  void *v9; // r14
  HRESULT v10; // ebx
  StoreFrontHelperUtils *StringRawBuffer; // rax
  struct Microsoft::WRL::Wrappers::HString *v12; // r8
  int AppDisplayNameFromPackageFamilyName; // eax
  StoreFrontHelper *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  StorePopup *v18; // rax
  bool *v19; // r8
  StoreFrontHelper *v20; // rcx
  const unsigned __int16 *v21; // r8
  unsigned __int16 *v22; // rdi
  unsigned __int16 *v23; // rax
  __int64 v24; // r9
  int v25; // eax
  const unsigned __int16 *v26; // r8
  __int64 v27; // rdx
  StorePopup *v29; // rax
  const unsigned __int16 *v30; // rdx
  HSTRING v31; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v35; // [rsp+80h] [rbp+30h] BYREF

  HIDWORD(v35) = HIDWORD(this);
  string = 0LL;
  LODWORD(v35) = 0;
  pv = 0LL;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     a3,
                                     (const unsigned __int16 *)0x100,
                                     (UINT32 *)&v35,
                                     (unsigned int *)&pv);
  v9 = pv;
  v10 = PackageInfoFromPackageFullName;
  if ( PackageInfoFromPackageFullName >= 0 )
  {
    v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)pv + 3);
  }
  CoTaskMemFree(v9);
  if ( v10 >= 0 )
  {
    v31 = 0LL;
    StringRawBuffer = (StoreFrontHelperUtils *)WindowsGetStringRawBuffer(string, 0LL);
    AppDisplayNameFromPackageFamilyName = StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
                                            StringRawBuffer,
                                            &v31,
                                            v12);
    v10 = AppDisplayNameFromPackageFamilyName;
    if ( AppDisplayNameFromPackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        80LL,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
        (const char *)(unsigned int)AppDisplayNameFromPackageFamilyName);
LABEL_7:
      WindowsDeleteString(v31);
LABEL_39:
      v31 = 0LL;
      goto LABEL_40;
    }
    pv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
    Microsoft::WRL::Details::MakeAndInitialize<StoreFrontNotificationHelper,StoreFrontNotificationHelper,>((__int64 *)&pv);
    switch ( a2 )
    {
      case -2143326196:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 98LL;
          goto LABEL_17;
        }
        v29 = (StorePopup *)WindowsGetStringRawBuffer(string, 0LL);
        v15 = StorePopup::ShowOfflineWarningDialog(v29, v30);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 99LL;
          goto LABEL_17;
        }
        goto LABEL_38;
      case -2143326195:
        StoreFrontNotificationHelper::ShowNotification(v14, 0, string, v31, 0);
        goto LABEL_38;
      case -2143326194:
        StoreFrontNotificationHelper::ShowNotification(v14, 1, string, v31, a5);
        goto LABEL_38;
      case -2143322105:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 102LL;
          goto LABEL_17;
        }
        goto LABEL_38;
    }
    if ( a2 != -2143322103 )
    {
      if ( a2 == -2143322008 )
      {
        LOBYTE(v35) = 0;
        v15 = StoreFrontHelper::ForceAppShutdown(v14, a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 107LL;
          goto LABEL_17;
        }
        v18 = (StorePopup *)WindowsGetStringRawBuffer(v31, 0LL);
        if ( (int)StorePopup::ShowConcurrencyLimitDialog(v18, (unsigned __int16 *)&v35, v19) >= 0 )
        {
          if ( (_BYTE)v35 )
          {
            WindowsGetStringRawBuffer(string, 0LL);
            v15 = StoreFrontHelper::ResumeApp(v20, a3, v21);
            v10 = v15;
            if ( v15 < 0 )
            {
              v16 = 111LL;
              goto LABEL_17;
            }
          }
        }
      }
      else if ( a4 )
      {
        v15 = StoreFrontHelper::ForceAppShutdown(v14, a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 118LL;
LABEL_17:
          v17 = (unsigned int)v15;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
            (const char *)v17);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
          goto LABEL_7;
        }
      }
LABEL_38:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
      WindowsDeleteString(v31);
      v10 = 0;
      goto LABEL_39;
    }
    v15 = StoreFrontHelper::ForceAppShutdown(v14, a3);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 88LL;
      goto LABEL_17;
    }
    v22 = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v23 = (unsigned __int16 *)WindowsGetStringRawBuffer(v31, 0LL);
    v35 = 0LL;
    v25 = StorePopup::ShowDialog(v23, 0x345Au, (HWND *)0x3472, v24, &v35);
    v10 = v25;
    if ( v25 >= 0 )
    {
      v25 = StorePopup::HandleDialogInput((StorePopup *)*(unsigned int *)(v35 + 80), v22, v26);
      v10 = v25;
      if ( v25 >= 0 )
      {
        v10 = 0;
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        if ( v10 < 0 )
        {
          v17 = (unsigned int)v10;
          v16 = 89LL;
          goto LABEL_18;
        }
        goto LABEL_38;
      }
      v27 = 54LL;
    }
    else
    {
      v27 = 53LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v25);
    goto LABEL_33;
  }
  StoreFrontHelperTelemetry::TraceLoggingInfo("GetFamilyNameFromPackageFullName failed with 0x%x", v10);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    77LL,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    (const char *)(unsigned int)v10);
LABEL_40:
  WindowsDeleteString(string);
  return (unsigned int)v10;
}
