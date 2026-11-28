/*
 * XREFs of ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18034A0B4
 * Callers:
 *     _lambda_31c10a337705645dc2e6ca04a74068a7_::operator() @ 0x180349E04 (_lambda_31c10a337705645dc2e6ca04a74068a7_--operator().c)
 *     ?WnfCallback@StoreFrontHelper@@AEAAJXZ @ 0x18034A830 (-WnfCallback@StoreFrontHelper@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004640C (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800939D0 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ??$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVStoreFrontNotificationHelper@@@Z @ 0x180349A7C (--$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVStor.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x180349F70 (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x18034A5A0 (-ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18034A9F4 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 *     ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x18034B824 (-HandleDialogInput@StorePopup@@YAJIPEBG@Z.c)
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x18034BAD0 (-ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18034BC04 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x18034BE1C (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x18034BF28 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18038A57C (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 */

__int64 __fastcall StoreFrontHelper::HandleWnf(
        StoreFrontHelper *this,
        int a2,
        CallerIdentity *a3,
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
  unsigned int v22; // edi
  unsigned __int16 *v23; // rax
  int v24; // eax
  const unsigned __int16 *v25; // r8
  __int64 v26; // rdx
  StorePopup *v28; // rax
  const unsigned __int16 *v29; // rdx
  struct PACKAGE_INFO **v30; // [rsp+20h] [rbp-30h]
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
                                     (unsigned int)&v35,
                                     (unsigned int *)&pv,
                                     v30);
  v9 = pv;
  v10 = PackageInfoFromPackageFullName;
  if ( PackageInfoFromPackageFullName >= 0 )
    v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)pv + 3);
  CoTaskMemFree(v9);
  if ( v10 >= 0 )
  {
    v31 = 0LL;
    StringRawBuffer = (StoreFrontHelperUtils *)WindowsGetStringRawBuffer(string, 0LL);
    AppDisplayNameFromPackageFamilyName = StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
                                            StringRawBuffer,
                                            (const unsigned __int16 *)&v31,
                                            v12);
    v10 = AppDisplayNameFromPackageFamilyName;
    if ( AppDisplayNameFromPackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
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
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 98LL;
          goto LABEL_17;
        }
        v28 = (StorePopup *)WindowsGetStringRawBuffer(string, 0LL);
        v15 = StorePopup::ShowOfflineWarningDialog(v28, v29);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 99LL;
          goto LABEL_17;
        }
        goto LABEL_38;
      case -2143326195:
        StoreFrontNotificationHelper::ShowNotification(v14, 0LL, string, v31, 0);
        goto LABEL_38;
      case -2143326194:
        StoreFrontNotificationHelper::ShowNotification(v14, 1LL, string, v31, a5);
        goto LABEL_38;
      case -2143322105:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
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
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 107LL;
          goto LABEL_17;
        }
        v18 = (StorePopup *)WindowsGetStringRawBuffer(v31, 0LL);
        if ( (int)StorePopup::ShowConcurrencyLimitDialog(v18, (const unsigned __int16 *)&v35, v19) >= 0 )
        {
          if ( (_BYTE)v35 )
          {
            WindowsGetStringRawBuffer(string, 0LL);
            v15 = StoreFrontHelper::ResumeApp(v20, (const unsigned __int16 *)a3, v21);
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
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 118LL;
LABEL_17:
          v17 = (unsigned int)v15;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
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
    v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 88LL;
      goto LABEL_17;
    }
    v22 = (unsigned int)WindowsGetStringRawBuffer(string, 0LL);
    v23 = (unsigned __int16 *)WindowsGetStringRawBuffer(v31, 0LL);
    v35 = 0LL;
    v24 = StorePopup::ShowDialog(v23, 0x345Au, 0x3472u, (__int64)&v35);
    v10 = v24;
    if ( v24 >= 0 )
    {
      v24 = StorePopup::HandleDialogInput((StorePopup *)*(unsigned int *)(v35 + 80), v22, v25);
      v10 = v24;
      if ( v24 >= 0 )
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
      v26 = 54LL;
    }
    else
    {
      v26 = 53LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_33;
  }
  StoreFrontHelperTelemetry::TraceLoggingInfo("GetFamilyNameFromPackageFullName failed with 0x%x", v10);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4D,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    (const char *)(unsigned int)v10);
LABEL_40:
  WindowsDeleteString(string);
  return (unsigned int)v10;
}
