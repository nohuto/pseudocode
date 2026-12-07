/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@_K@Z
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveApp@@UIImmersiveApplication@@AEAPEBGAEAPEBGAEAKAEAPEAUIImmersiveMonitor@@AEAPEAUPER_APPLICATION_DATA@@AEAPEAUIIAMServiceProvider@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAUIImmersiveApplication@@AEAPEBG1AEAKAEAPEAUIImmersiveMonitor@@AEAPEAUPER_APPLICATION_DATA@@AEAPEAUIIAMServiceProvider@@AEA_K@Z
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_UpdateWindowTitleAndButtons@CImmersiveApp@@AEAAXXZ
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z
 *     ?Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPrivilegedSizeConstraintsOperations@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SetMinimumSize@CFrameApplicationPresentation@@UEAAJPEBUtagSIZE@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StartActivity@Initialization@CFramePresentationTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveApp::RuntimeClassInitialize(
        CImmersiveApp *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct IImmersiveMonitor *a5,
        struct PER_APPLICATION_DATA *a6,
        struct IIAMServiceProvider *a7,
        unsigned __int64 a8)
{
  char **v11; // r15
  int v12; // r14d
  PCWSTR StringRawBuffer; // rax
  enum ORIENTATION_PREFERENCE *v14; // r8
  LONG v15; // edi
  LONG v16; // ebx
  LONG cx; // eax
  __int64 (__fastcall *v18)(CApplicationManager *, struct _GUID *, struct _GUID *, void **); // r13
  int v19; // eax
  struct tagSIZE *v20; // rcx
  __int64 (__fastcall *v21)(struct tagSIZE *, const struct tagSIZE *); // rax
  __int64 v22; // rdi
  int (__fastcall *v23)(__int64, __int64 *); // rbx
  volatile signed __int32 **CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda; // rax
  __int64 v25; // rbx
  volatile signed __int32 *v26; // rcx
  struct PER_APPLICATION_DATA *v27; // rdx
  __int64 v28; // rcx
  void *v29; // rcx
  unsigned int v31[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v32; // [rsp+38h] [rbp-C8h] BYREF
  void *v33; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v35; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v36; // [rsp+58h] [rbp-A8h] BYREF
  struct PER_APPLICATION_DATA *v37; // [rsp+60h] [rbp-A0h]
  const unsigned __int16 *v38; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v39[4]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v40[42]; // [rsp+90h] [rbp-70h] BYREF

  v38 = a3;
  v35 = (volatile signed __int32 *)a5;
  v37 = a6;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v40,
    (__int64)"Initialization");
  v40[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::Initialization::`vftable';
  CFramePresentationTelemetry::Initialization::StartActivity((CFramePresentationTelemetry::Initialization *)v40, a2);
  v11 = (char **)((char *)this + 576);
  v12 = SHStrDupW(a2, (LPWSTR *)this + 72);
  if ( v12 >= 0 )
  {
    *((_DWORD *)this + 146) = a4;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 95, (__int64)v35);
    *((_BYTE *)this + 740) = *((_BYTE *)a6 + 28);
    *((_BYTE *)this + 741) = *((_BYTE *)a6 + 29);
    *((_BYTE *)this + 742) = *((_BYTE *)a6 + 30);
    *((_BYTE *)this + 743) = *((_BYTE *)a6 + 31);
    *((_BYTE *)this + 744) = *((_BYTE *)a6 + 32);
    *((_BYTE *)this + 745) = *((_BYTE *)a6 + 33);
    *((_BYTE *)this + 746) = *((_BYTE *)a6 + 34);
    *((_BYTE *)this + 747) = *((_BYTE *)a6 + 35);
    *((_BYTE *)this + 748) = *((_BYTE *)a6 + 36);
    *((_BYTE *)this + 749) = *((_BYTE *)a6 + 37);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::__private_IsEnabledPreCheck(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::GetImpl'::`2'::impl,
      3u);
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)a6, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (LPVOID *)this + 74,
      (__int64)StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL);
    v12 = CImmersiveApp::CImmersiveWindowCollection::Initialize((CImmersiveApp *)((char *)this + 288), a7);
    if ( v12 >= 0 )
    {
      v15 = 500;
      v32.cx = 500;
      v32.cy = 768;
      if ( (int)CallerIdentity::GetManifestedOrientationPreference(*v11, (unsigned __int16 *)this + 376, v14) < 0 )
      {
        *((_DWORD *)this + 188) = 0;
      }
      if ( *((_BYTE *)this + 740) )
      {
        v16 = 320;
        v32.cx = 320;
      }
      else if ( *((_BYTE *)this + 746) )
      {
        memset(v39, 0, 24);
        v16 = 320;
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    v39,
                    L"%s\\%s",
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
                    *v11) >= 0 )
        {
          v31[0] = 0;
          if ( SHRegGetDWORD(HKEY_CURRENT_USER, v39[0], L"MinWidth", v31) >= 0 )
          {
            cx = v32.cx;
            if ( v31[0] == 1 )
            {
              cx = 320;
            }
            v32.cx = cx;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v39);
      }
      else
      {
        v16 = 320;
        v32.cy = 320;
      }
      if ( *((_BYTE *)this + 742) )
      {
        v32.cx = 192;
        v32.cy = 48;
      }
      (*(void (__fastcall **)(_QWORD, struct tagSIZE *))(**((_QWORD **)this + 54) + 208LL))(
        *((_QWORD *)this + 54),
        &v32);
      v33 = 0LL;
      v18 = *(__int64 (__fastcall **)(CApplicationManager *, struct _GUID *, struct _GUID *, void **))(*(_QWORD *)a7 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      if ( v18 == CApplicationManager::PrivateQueryService )
      {
        v19 = CApplicationManager::PrivateQueryService(
                a7,
                &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                &v33);
      }
      else
      {
        v19 = v18(a7, &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c, &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c, &v33);
      }
      if ( v19 >= 0 )
      {
        *(_QWORD *)v31 = 0LL;
        if ( (*(int (__fastcall **)(void *, char *, unsigned int *))(*(_QWORD *)v33 + 56LL))(v33, *v11, v31) >= 0 )
        {
          if ( (int)v31[0] < 500 )
          {
            v15 = v31[0];
          }
          v32.cx = v15;
          if ( (int)v31[1] < 320 )
          {
            v16 = v31[1];
          }
          v32.cy = v16;
        }
      }
      v20 = (struct tagSIZE *)*((_QWORD *)this + 54);
      v21 = *(__int64 (__fastcall **)(struct tagSIZE *, const struct tagSIZE *))(*(_QWORD *)v20 + 200LL);
      if ( v21 == CFrameApplicationPresentation::SetMinimumSize )
      {
        CFrameApplicationPresentation::SetMinimumSize(v20, &v32);
      }
      else
      {
        v21(v20, &v32);
      }
      CImmersiveApp::_UpdateWindowTitleAndButtons((int (__fastcall ***)(CImmersiveApp *, GUID *, __int64 *))this);
      v34 = 0LL;
      v22 = *((_QWORD *)this + 54);
      v23 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 136LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      if ( v23(v22, &v34) >= 0 && *((_BYTE *)this + 743) )
      {
        *(_QWORD *)v31 = v34;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v31);
        CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda___(&v35, (volatile signed __int32 *)v31);
        v25 = (__int64)*CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda;
        v36 = *CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda;
        *CAsyncCallbackWithLambda__lambda_ac3f0695b3e319a649b082bba763ceda_____lambda_ac3f0695b3e319a649b082bba763ceda = 0LL;
        v26 = v35;
        if ( v35 )
        {
          v35 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedSizeConstraintsOperations,Microsoft::WRL::FtmBase>::Release(v26);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
        if ( v25 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 54) + 232LL))(*((_QWORD *)this + 54), v25);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      }
      v27 = v37;
      LOBYTE(v27) = *((_BYTE *)v37 + 26);
      (*(void (__fastcall **)(_QWORD, struct PER_APPLICATION_DATA *))(**((_QWORD **)this + 54) + 328LL))(
        *((_QWORD *)this + 54),
        v27);
      v28 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      v29 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
      }
      if ( v38 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)this + 79,
                (__int64)v38,
                0xFFFFFFFFFFFFFFFFuLL);
      }
    }
  }
  *((_QWORD *)this + 111) = a8;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v40, v12);
  v40[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::Initialization::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v40);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v40);
  return (unsigned int)v12;
}
