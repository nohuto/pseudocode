/*
 * XREFs of ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBG_KKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?CreateEnsuredApplication@CApplicationManager@@UEAAJPEBG_KPEAPEAUIImmersiveApplicationInternal@@@Z
 *     ?CreateNewGlom@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@PEAPEAU3@@Z
 * Callees:
 *     ??$CreateRefCountedObj@UPER_APPLICATION_DATA@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@XZ
 *     ??$MakeAndInitialize@VCImmersiveApp@@UIImmersiveApplication@@AEAPEBGAEAPEBGAEAKAEAPEAUIImmersiveMonitor@@AEAPEAUPER_APPLICATION_DATA@@AEAPEAUIIAMServiceProvider@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAUIImmersiveApplication@@AEAPEBG1AEAKAEAPEAUIImmersiveMonitor@@AEAPEAUPER_APPLICATION_DATA@@AEAPEAUIIAMServiceProvider@@AEA_K@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_AddApplicationData@CApplicationManager@@AEAAJPEBGAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 *     ?GetItem@?$CSimpleHashTable@_KV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_LoadQuirksForApp@CApplicationManager@@CAXPEBGPEAUPER_APPLICATION_DATA@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8f57164c75fe082189e2647ffb9ef0fb___
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CApplicationManager::_CreateImmersiveApp(
        CApplicationManager *this,
        CallerIdentity *a2,
        unsigned __int16 **a3,
        int a4,
        struct IImmersiveMonitor *a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v9; // r12
  int PackageFullNameFromAppId; // esi
  unsigned __int16 *v11; // r14
  __int64 v12; // rbx
  __int64 *RefCounted; // rax
  void **v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdi
  __int64 v19; // rcx
  const struct _GUID *v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // [rsp+48h] [rbp-61h] BYREF
  CallerIdentity *v24; // [rsp+50h] [rbp-59h] BYREF
  __int64 v25; // [rsp+58h] [rbp-51h] BYREF
  __int64 v26; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-41h] BYREF
  struct IIAMServiceProvider *v28; // [rsp+70h] [rbp-39h] BYREF
  struct PER_APPLICATION_DATA *v29; // [rsp+78h] [rbp-31h] BYREF
  struct IImmersiveMonitor *v30; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int16 *v31; // [rsp+88h] [rbp-21h] BYREF
  LPVOID pv[3]; // [rsp+90h] [rbp-19h] BYREF
  char v33; // [rsp+A8h] [rbp-1h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, void **); // [rsp+100h] [rbp+57h] BYREF
  unsigned __int64 v35; // [rsp+108h] [rbp+5Fh] BYREF
  int v36; // [rsp+110h] [rbp+67h]

  v36 = a4;
  v35 = (unsigned __int64)a3;
  v9 = a7;
  *a7 = 0LL;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, (unsigned __int16 *)pv, a3);
  v11 = (unsigned __int16 *)pv[0];
  if ( PackageFullNameFromAppId >= 0 )
  {
    v12 = 0LL;
    v26 = 0LL;
    v23 = 0LL;
    if ( (int)CSimpleHashTable<unsigned __int64,Microsoft::WRL::ComPtr<CRefCountedObject<PER_APPLICATION_DATA>>,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (__int64)this + 1000,
                &v35,
                &v23) >= 0 )
    {
      v18 = v23;
    }
    else
    {
      RefCounted = CreateRefCountedObj<PER_APPLICATION_DATA,>((__int64 *)&a7);
      if ( &v33 != (char *)RefCounted )
      {
        v12 = *RefCounted;
        *RefCounted = 0LL;
      }
      v26 = v12;
      v14 = a7;
      if ( a7 )
      {
        a7 = 0LL;
        (*((void (__fastcall **)(void **))*v14 + 2))(v14);
      }
      if ( v11 )
      {
        CApplicationManager::s_LoadQuirksForApp(
          v11,
          (struct PER_APPLICATION_DATA *)((v12 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64)));
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::__private_IsEnabledPreCheck(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::GetImpl'::`2'::impl,
        3u);
      v24 = a2;
      v25 = v12;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
      Windows::Internal::ComTaskPool::QueueTask__lambda_8f57164c75fe082189e2647ffb9ef0fb___(v16, v15, v17, &v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v18 = v23;
      if ( v23 != v12 )
      {
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        }
        v19 = v18;
        v18 = v12;
        v23 = v12;
        if ( v19 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    v28 = (struct IIAMServiceProvider *)(((unsigned __int64)this + 192) & -(__int64)(this != 0LL));
    v29 = (struct PER_APPLICATION_DATA *)((v18 + 8) & -(__int64)(v18 != 0));
    v30 = a5;
    LODWORD(a7) = v36;
    v31 = v11;
    v27 = v35;
    v24 = a2;
    v34 = 0LL;
    a6 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&a6);
    PackageFullNameFromAppId = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveApp,IImmersiveApplication,unsigned short const * &,unsigned short const * &,unsigned long &,IImmersiveMonitor * &,PER_APPLICATION_DATA * &,IIAMServiceProvider * &,unsigned __int64 &>(
                                 &a6,
                                 (const unsigned __int16 **)&v24,
                                 (const unsigned __int16 **)&v31,
                                 (int *)&a7,
                                 &v30,
                                 &v29,
                                 &v28,
                                 &v27);
    if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, _QWORD))&a6->Data1)(
                                   a6,
                                   &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
                                   &v34);
    }
    v20 = a6;
    if ( a6 )
    {
      a6 = 0LL;
      (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v20->Data1 + 16LL))(v20);
    }
    if ( PackageFullNameFromAppId >= 0 )
    {
      if ( v18 != v12
        || (PackageFullNameFromAppId = CApplicationManager::_AddApplicationData(
                                         (__int64)this,
                                         (const WCHAR *)a2,
                                         &v35,
                                         &v26),
            PackageFullNameFromAppId >= 0) )
      {
        PackageFullNameFromAppId = (**v34)(v34, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, v9);
      }
    }
    v21 = (__int64)v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  if ( v11 )
  {
    CoTaskMemFree(v11);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
