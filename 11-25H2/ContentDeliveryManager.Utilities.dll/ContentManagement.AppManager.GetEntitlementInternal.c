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
  __int64 v11; // r9
  int Entitlement; // ebx
  HSTRING *v13; // r9
  int v14; // eax
  struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *v15; // rbx
  __int64 (__fastcall *v16)(struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *, GUID *, _QWORD **); // rdi
  int v17; // eax
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  __int64 (__fastcall *v20)(_QWORD *, HSTRING, HSTRING, HSTRING, int *); // rdi
  int v21; // eax
  __int64 v22; // rdx
  __int64 (__fastcall *v23)(_QWORD *, HSTRING, HSTRING, HSTRING, int *); // rdi
  __int64 (__fastcall *v24)(_QWORD *, PVOID, HSTRING, HSTRING, HSTRING, int *); // rdi
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v26; // edx
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  int v30; // eax
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  int v33[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD *v34; // [rsp+50h] [rbp-20h] BYREF
  __int64 v35; // [rsp+58h] [rbp-18h] BYREF
  struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *v36[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HSTRING v38; // [rsp+A8h] [rbp+38h] BYREF

  v38 = a4;
  v36[0] = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v36);
  AppInstallManager = ContentManagement::AppManager::GetAppInstallManager(this, v36);
  Entitlement = AppInstallManager;
  if ( AppInstallManager >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InstallAttribution>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InstallAttribution>::GetImpl'::`2'::impl,
      1u,
      3u,
      v11);
    WindowsDeleteString(0LL);
    string = 0LL;
    v14 = CreativeFramework::StoreHelpers::GenerateStoreId(string1, string2, &string, v13);
    Entitlement = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        332LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_5:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_30;
    }
    v34 = 0LL;
    v15 = v36[0];
    v16 = **(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager *, GUID *, _QWORD **))v36[0];
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
    v17 = v16(v15, &GUID_260a2a16_5a9e_4ebd_b944_f2ba75c31159, &v34);
    Entitlement = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        335LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
        (const char *)(unsigned int)v17);
LABEL_8:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
      goto LABEL_5;
    }
    *(_QWORD *)v33 = 0LL;
    v18 = v34;
    v19 = (_QWORD *)*v34;
    if ( a6 )
    {
      v20 = (__int64 (__fastcall *)(_QWORD *, HSTRING, HSTRING, HSTRING, int *))v19[8];
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v33);
      v21 = v20(v18, string, a7, a5, v33);
      Entitlement = v21;
      if ( v21 < 0 )
      {
        v22 = 340LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
          (const char *)(unsigned int)v21);
LABEL_13:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v33);
        goto LABEL_8;
      }
    }
    else if ( this[10].Ptr )
    {
      v24 = (__int64 (__fastcall *)(_QWORD *, PVOID, HSTRING, HSTRING, HSTRING, int *))v19[7];
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v33);
      v21 = v24(v18, this[10].Ptr, string, a7, a5, v33);
      Entitlement = v21;
      if ( v21 < 0 )
      {
        v22 = 350LL;
        goto LABEL_12;
      }
    }
    else
    {
      v23 = (__int64 (__fastcall *)(_QWORD *, HSTRING, HSTRING, HSTRING, int *))v19[6];
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v33);
      v21 = v23(v18, string, a7, a5, v33);
      Entitlement = v21;
      if ( v21 < 0 )
      {
        v22 = 346LL;
        goto LABEL_12;
      }
    }
    v35 = 0LL;
    v25 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v33;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
    Entitlement = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Store::Preview::InstallControl::GetEntitlementResult *>,Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Store::Preview::InstallControl::GetEntitlementResult *>>(
                    v25,
                    v26,
                    v27);
    if ( Entitlement >= 0 )
    {
      Entitlement = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v25)[8])(
                      v25,
                      &v35);
    }
    if ( Entitlement >= 0 )
    {
      LODWORD(v38) = 0;
      v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 48LL))(v35, &v38);
      Entitlement = v30;
      if ( v30 < 0 )
      {
        v29 = (unsigned int)v30;
        v28 = 358LL;
        goto LABEL_24;
      }
      if ( !(_DWORD)v38 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v33);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
        WindowsDeleteString(string);
        Entitlement = 0;
        goto LABEL_30;
      }
      Entitlement = -2147467259;
      v28 = 359LL;
    }
    else
    {
      v28 = 355LL;
    }
    v29 = (unsigned int)Entitlement;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
      (const char *)v29);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    327LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
    (const char *)(unsigned int)AppInstallManager);
LABEL_30:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v36);
  return (unsigned int)Entitlement;
}
