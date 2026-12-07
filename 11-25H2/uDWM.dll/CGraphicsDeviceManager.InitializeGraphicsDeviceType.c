/*
 * XREFs of ?InitializeGraphicsDeviceType@CGraphicsDeviceManager@@IEAAJW4D3D_DRIVER_TYPE@@@Z
 * Callers:
 *     ?InitializeGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 * Callees:
 *     ??$query_to@UID3D11Device4@@@?$com_ptr_t@UID3D11Device@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUID3D11Device4@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UICompositionGraphicsDevice@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
HRESULT __fastcall CGraphicsDeviceManager::InitializeGraphicsDeviceType(
        CGraphicsDeviceManager *this,
        enum D3D_DRIVER_TYPE a2)
{
  ID3D11Device **ppDevice; // rsi
  HRESULT result; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, GUID *, __int64); // r9
  __int64 v11; // r10
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // ebx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64, GUID *, __int64); // r9
  __int64 v18; // r10
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, GUID *, __int64); // rdi
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 (__fastcall *v28)(__int64, GUID *, __int64); // r9
  __int64 v29; // r10
  int v30; // eax
  void *v31; // rdx
  __int64 v32; // rdx
  void *v33; // rdx
  __int64 v34; // r8
  int Factory; // eax
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // r8
  _QWORD ***v39; // rdi
  void **v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 (__fastcall *v43)(__int64, GUID *, __int64); // r9
  __int64 v44; // r10
  _QWORD **v45; // rdi
  __int64 (__fastcall *v46)(_QWORD **, __int64, char *); // rbx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rax
  __int64 (__fastcall *v51)(__int64, GUID *, __int64); // r9
  __int64 v52; // r10
  int v53; // eax
  __int64 v54; // rbx
  __int64 (__fastcall *v55)(__int64, _QWORD, char *); // rsi
  int v56; // eax
  __int64 v57; // [rsp+50h] [rbp-20h] BYREF
  __int64 v58; // [rsp+58h] [rbp-18h] BYREF
  __int64 v59[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v62; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v63; // [rsp+C8h] [rbp+58h] BYREF

  pFeatureLevel = 0;
  ppDevice = (ID3D11Device **)((char *)this + 56);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset((__int64 *)this + 7);
  result = D3D11CreateDevice(0LL, a2, 0LL, 0x20u, 0LL, 0, 7u, ppDevice, &pFeatureLevel, 0LL);
  if ( result >= 0 )
  {
    v8 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = 0LL;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
           (__int64)this + 64,
           v6,
           v7,
           (*ppDevice)->lpVtbl->QueryInterface);
    v12 = v10(v11, &GUID_9b7e4e00_342c_4106_a19f_4f2704f689f0, v9);
    v15 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        107LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v12);
      return v15;
    }
    v58 = 0LL;
    v16 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)&v58,
            v13,
            v14,
            (*ppDevice)->lpVtbl->QueryInterface);
    v19 = v17(v18, &GUID_77db970f_6276_48ba_ba28_070143b4392c, v16);
    v15 = v19;
    if ( v19 < 0 )
    {
      v20 = 110LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_38:
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v58);
      return v15;
    }
    v21 = v58;
    v22 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v58 + 48LL);
    wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset((__int64 *)this + 5);
    v23 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)this + 40);
    v19 = v22(v21, &GUID_2411e7e1_12ac_4ccf_bd14_9798e8534dc0, v23);
    v15 = v19;
    if ( v19 < 0 )
    {
      v20 = 113LL;
      goto LABEL_10;
    }
    v62 = 0LL;
    v26 = *(_QWORD *)(**((_QWORD **)this + 5) + 48LL);
    v62 = 0LL;
    v27 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)&v62,
            v24,
            v25,
            v26);
    v30 = v28(v29, &GUID_a4966eed_76db_44da_84c1_ee9a7afb20a8, v27);
    v15 = v30;
    if ( v30 < 0 )
    {
      v32 = 116LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v32,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v30);
LABEL_14:
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v62);
      goto LABEL_38;
    }
    wil::details::ResetEvent(*((wil::details **)this + 9), v31);
    v30 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v62 + 240LL))(
            v62,
            *((_QWORD *)this + 9),
            (char *)this + 88);
    v15 = v30;
    if ( v30 < 0 )
    {
      v32 = 119LL;
      goto LABEL_13;
    }
    wil::details::ResetEvent(*((wil::details **)this + 10), v33);
    v63 = 0LL;
    Factory = wil::com_ptr_t<ID3D11Device,wil::err_returncode_policy>::query_to<ID3D11Device4>(
                (_QWORD ***)ppDevice,
                (__int64)&v63,
                v34);
    v15 = Factory;
    if ( Factory >= 0 )
    {
      Factory = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v63 + 520LL))(
                  v63,
                  *((_QWORD *)this + 10),
                  (char *)this + 92);
      v15 = Factory;
      if ( Factory >= 0 )
      {
        v39 = (_QWORD ***)((char *)this + 16);
        if ( *((_QWORD *)this + 2)
          || (*v39 = 0LL,
              v40 = (void **)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)this + 16),
              Factory = D2D1CreateFactory(
                          D2D1_FACTORY_TYPE_MULTI_THREADED,
                          &GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                          0LL,
                          v40),
              v15 = Factory,
              Factory >= 0) )
        {
          v41 = *((_QWORD *)this + 3);
          *((_QWORD *)this + 3) = 0LL;
          if ( v41 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
          }
          v42 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                  (__int64)this + 24,
                  v37,
                  v38,
                  ***v39);
          Factory = v43(v44, &GUID_31e6e7bc_e0ff_4d46_8c64_a0a8c41c15d3, v42);
          v15 = Factory;
          if ( Factory >= 0 )
          {
            v45 = *v39;
            v46 = (__int64 (__fastcall *)(_QWORD **, __int64, char *))(*v45)[17];
            wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset((__int64 *)this + 4);
            Factory = v46(v45, v58, (char *)this + 32);
            v15 = Factory;
            if ( Factory >= 0 )
            {
              v57 = 0LL;
              v49 = ***(_QWORD ***)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
              v57 = 0LL;
              v50 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                      (__int64)&v57,
                      v47,
                      v48,
                      v49);
              v53 = v51(v52, &GUID_25297d5c_3ad4_4c9c_b5cf_e36a38512330, v50);
              v15 = v53;
              if ( v53 >= 0 )
              {
                v59[0] = 0LL;
                v54 = v57;
                v55 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v57 + 40LL);
                wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset((__int64 *)this + 6);
                v56 = v55(v54, *((_QWORD *)this + 4), (char *)this + 48);
                v15 = v56;
                if ( v56 >= 0 )
                {
                  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(v59);
                  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v57);
                  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v63);
                  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v62);
                  v15 = 0;
                  goto LABEL_38;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  139LL,
                  (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
                  (const char *)(unsigned int)v56);
                wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(v59);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  136LL,
                  (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
                  (const char *)(unsigned int)v53);
              }
              wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v57);
              goto LABEL_20;
            }
            v36 = 133LL;
          }
          else
          {
            v36 = 131LL;
          }
        }
        else
        {
          v36 = 128LL;
        }
      }
      else
      {
        v36 = 124LL;
      }
    }
    else
    {
      v36 = 123LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
      (const char *)(unsigned int)Factory);
LABEL_20:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v63);
    goto LABEL_14;
  }
  return result;
}
