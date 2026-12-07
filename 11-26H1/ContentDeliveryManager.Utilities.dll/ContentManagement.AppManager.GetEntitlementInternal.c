/*
 * XREFs of ?GetEntitlementInternal@AppManager@ContentManagement@@AEAAJPEAUHSTRING__@@000E0@Z
 * Callers:
 *     ?GetEntitlement@AppManager@ContentManagement@@UEAAJPEAUHSTRING__@@000E0@Z
 * Callees:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGetEntitlementResult@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGetEntitlementResult@InstallControl@Preview@Store@ApplicationModel@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGetEntitlementResult@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?GenerateStoreId@StoreHelpers@CreativeFramework@@YAJPEAUHSTRING__@@0PEAPEAU3@@Z
 *     ?GetAppInstallManager@AppManager@ContentManagement@@AEAAJPEAPEAUIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InstallAttribution@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ContentManagement::AppManager::GetEntitlementInternal(
        RTL_SRWLOCK *this,
        HSTRING string1,
        HSTRING string2,
        HSTRING a4,
        HSTRING a5,
        char a6,
        HSTRING a7)
{
  int AppInstallManager; // eax
  int Entitlement; // ebx
  HSTRING *v12; // r9
  int v13; // eax
  struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *v14; // rbx
  __int64 (__fastcall *v15)(struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *, GUID *, _QWORD **); // rdi
  int v16; // eax
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  __int64 (__fastcall *v19)(_QWORD *, HSTRING, HSTRING, HSTRING, int *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(_QWORD *, HSTRING, HSTRING, HSTRING, int *); // rdi
  __int64 (__fastcall *v23)(_QWORD *, PVOID, HSTRING, HSTRING, HSTRING, int *); // rdi
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v25; // edx
  __int64 v26; // r8
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  int v32[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD *v33; // [rsp+50h] [rbp-20h] BYREF
  __int64 v34; // [rsp+58h] [rbp-18h] BYREF
  struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *v35[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HSTRING v37; // [rsp+A8h] [rbp+38h] BYREF

  v37 = a4;
  v35[0] = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v35);
  AppInstallManager = ContentManagement::AppManager::GetAppInstallManager(this, v35);
  Entitlement = AppInstallManager;
  if ( AppInstallManager >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InstallAttribution>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InstallAttribution>::GetImpl'::`2'::impl,
      1u,
      3u);
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = CreativeFramework::StoreHelpers::GenerateStoreId(string1, string2, &string, v12);
    Entitlement = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        332LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_28:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_29;
    }
    v33 = 0LL;
    v14 = v35[0];
    v15 = **(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *, GUID *, _QWORD **))v35[0];
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
    v16 = v15(v14, &GUID_260a2a16_5a9e_4ebd_b944_f2ba75c31159, &v33);
    Entitlement = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        335LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_27:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
      goto LABEL_28;
    }
    *(_QWORD *)v32 = 0LL;
    v17 = v33;
    v18 = (_QWORD *)*v33;
    if ( a6 )
    {
      v19 = (__int64 (__fastcall *)(_QWORD *, HSTRING, HSTRING, HSTRING, int *))v18[8];
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v32);
      v20 = v19(v17, string, a7, a5, v32);
      Entitlement = v20;
      if ( v20 < 0 )
      {
        v21 = 340LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
          (const char *)(unsigned int)v20);
LABEL_26:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v32);
        goto LABEL_27;
      }
    }
    else if ( this[10].Ptr )
    {
      v23 = (__int64 (__fastcall *)(_QWORD *, PVOID, HSTRING, HSTRING, HSTRING, int *))v18[7];
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v32);
      v20 = v23(v17, this[10].Ptr, string, a7, a5, v32);
      Entitlement = v20;
      if ( v20 < 0 )
      {
        v21 = 350LL;
        goto LABEL_10;
      }
    }
    else
    {
      v22 = (__int64 (__fastcall *)(_QWORD *, HSTRING, HSTRING, HSTRING, int *))v18[6];
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v32);
      v20 = v22(v17, string, a7, a5, v32);
      Entitlement = v20;
      if ( v20 < 0 )
      {
        v21 = 346LL;
        goto LABEL_10;
      }
    }
    v34 = 0LL;
    v24 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v32;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
    Entitlement = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Store::Preview::InstallControl::GetEntitlementResult *>,Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Store::Preview::InstallControl::GetEntitlementResult *>>(
                    v24,
                    v25,
                    v26);
    if ( Entitlement < 0
      || (Entitlement = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v24)[8])(
                          v24,
                          &v34),
          Entitlement < 0) )
    {
      v29 = 355LL;
    }
    else
    {
      LODWORD(v37) = 0;
      v27 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 48LL))(v34, &v37);
      Entitlement = v27;
      if ( v27 < 0 )
      {
        v28 = (unsigned int)v27;
        v29 = 358LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
          (const char *)v28);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
        goto LABEL_26;
      }
      if ( !(_DWORD)v37 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v32);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
        WindowsDeleteString(string);
        Entitlement = 0;
        goto LABEL_29;
      }
      Entitlement = -2147467259;
      v29 = 359LL;
    }
    v28 = (unsigned int)Entitlement;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    327LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
    (const char *)(unsigned int)AppInstallManager);
LABEL_29:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v35);
  return (unsigned int)Entitlement;
}
