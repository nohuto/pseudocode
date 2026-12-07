/*
 * XREFs of ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCFrameApplicationPresentation@@V1@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvider@@AEAPEAUIImmersiveApplicationInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVCFrameApplicationPresentation@@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvider@@AEAPEAUIImmersiveApplicationInternal@@@Z
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?StartActivity@Initialization@CFramePresentationTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_d2f504444b1331544961ef61763d2cb7___
 *     WPP_SF_Sd
 *     WPP_SF_Sdd
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CFrameApplicationPresentation::RuntimeClassInitialize(
        CFrameApplicationPresentation *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        char a4,
        struct IIAMServiceProvider *a5,
        struct IImmersiveApplicationInternal *a6)
{
  __int64 (__fastcall *v10)(CApplicationManager *, struct _GUID *, struct _GUID *, void **); // rbx
  int v11; // eax
  int v12; // ebx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, const unsigned __int16 *, _QWORD, struct IIAMServiceProvider **); // rdi
  __int64 v15; // rbx
  HWND v16; // rcx
  bool v17; // r15
  int (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v19)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  void *v22; // rcx
  __int64 (__fastcall *v24)(struct IIAMServiceProvider *, SID *, GUID *, char *); // rdi
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 pvAttribute; // [rsp+30h] [rbp-D0h] BYREF
  struct IIAMServiceProvider *v27; // [rsp+38h] [rbp-C8h] BYREF
  void *v28; // [rsp+40h] [rbp-C0h] BYREF
  struct IIAMServiceProvider *v29; // [rsp+48h] [rbp-B8h] BYREF
  HWND hwnd; // [rsp+50h] [rbp-B0h] BYREF
  CFrameApplicationPresentation *v31; // [rsp+58h] [rbp-A8h] BYREF
  struct IIAMServiceProvider *v32; // [rsp+60h] [rbp-A0h] BYREF
  bool v33; // [rsp+68h] [rbp-98h]
  struct IIAMServiceProvider *v34; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v35[42]; // [rsp+80h] [rbp-80h] BYREF

  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v35,
    (__int64)"Initialization");
  v35[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::Initialization::`vftable';
  CFramePresentationTelemetry::Initialization::StartActivity((CFramePresentationTelemetry::Initialization *)v35, a2);
  *((_BYTE *)this + 53) = a4;
  v34 = a5;
  if ( a5 )
  {
    (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)a5 + 8LL))(a5);
  }
  v28 = 0LL;
  v10 = *(__int64 (__fastcall **)(CApplicationManager *, struct _GUID *, struct _GUID *, void **))(*(_QWORD *)a5 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  if ( v10 == CApplicationManager::PrivateQueryService )
  {
    v11 = CApplicationManager::PrivateQueryService(
            a5,
            &GUID_88b25c81_171b_48b0_91d6_c75846bcf035,
            &GUID_88b25c81_171b_48b0_91d6_c75846bcf035,
            &v28);
  }
  else
  {
    v11 = v10(a5, &GUID_88b25c81_171b_48b0_91d6_c75846bcf035, &GUID_88b25c81_171b_48b0_91d6_c75846bcf035, &v28);
  }
  v12 = v11;
  if ( v11 >= 0 )
  {
    v27 = 0LL;
    v13 = v28;
    v14 = *(__int64 (__fastcall **)(void *, const unsigned __int16 *, _QWORD, struct IIAMServiceProvider **))(*(_QWORD *)v28 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v12 = v14(v13, a2, a3, &v27);
    if ( v12 < 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
        && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
      {
        WPP_SF_Sd(
          *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
          0xAu,
          &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids,
          a2,
          a3);
      }
    }
    else
    {
      hwnd = 0LL;
      v12 = (*(__int64 (__fastcall **)(struct IIAMServiceProvider *, HWND *))(*(_QWORD *)v27 + 24LL))(v27, &hwnd);
      if ( v12 >= 0 )
      {
        if ( !BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) )
        {
          LODWORD(pvAttribute) = 0;
          if ( DwmGetWindowAttribute(hwnd, 0xEu, &pvAttribute, 4u) >= 0 )
          {
            *((_BYTE *)this + 52) = (pvAttribute & 2) == 0;
          }
        }
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)this + 77,
                (__int64)a2,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v12 >= 0 )
        {
          v15 = (__int64)v27;
          if ( *((struct IIAMServiceProvider **)this + 15) != v27 )
          {
            v29 = v27;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
            v29 = (struct IIAMServiceProvider *)*((_QWORD *)this + 15);
            *((_QWORD *)this + 15) = v15;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          }
          v16 = hwnd;
          *((_QWORD *)this + 16) = hwnd;
          *((_QWORD *)this + 80) = a6;
          GetWindowBand((__int64)v16, (__int64)this + 212);
          v29 = a5;
          if ( a5 )
          {
            (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)a5 + 8LL))(a5);
          }
          v17 = 0;
          pvAttribute = 0LL;
          v18 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 80);
          v19 = **v18;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&pvAttribute);
          if ( v19(v18, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &pvAttribute) >= 0 )
          {
            v17 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)pvAttribute + 328LL))(pvAttribute, 6LL) == 0;
          }
          v31 = this;
          v32 = a5;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
          v33 = v17;
          v12 = CFrameApplicationPresentation::_AddTaskToQueue__lambda_d2f504444b1331544961ef61763d2cb7___(
                  this,
                  (__int64)&v31);
          v20 = pvAttribute;
          if ( pvAttribute )
          {
            pvAttribute = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          if ( a5 )
          {
            (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)a5 + 16LL))(a5);
          }
        }
      }
    }
    v21 = (__int64)v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v12 >= 0 )
    {
      v24 = *(__int64 (__fastcall **)(struct IIAMServiceProvider *, SID *, GUID *, char *))(*(_QWORD *)a5 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 81);
      v12 = v24(
              a5,
              &SID_ImmersiveApplicationManagerPriv,
              &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
              (char *)this + 648);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    LODWORD(v25) = a3;
    WPP_SF_Sdd(
      *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
      0xBu,
      &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids,
      a2,
      v25,
      *((_DWORD *)this + 12));
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v35, v12);
  v22 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  if ( a5 )
  {
    (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)a5 + 16LL))(a5);
  }
  v35[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::Initialization::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v35);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v35);
  return (unsigned int)v12;
}
