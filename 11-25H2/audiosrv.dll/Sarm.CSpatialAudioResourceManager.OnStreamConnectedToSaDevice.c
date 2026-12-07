/*
 * XREFs of ?OnStreamConnectedToSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddStream@CSpatialAudioResourceManager@Sarm@@AEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@PEAVCEndpointResourcePool@2@@Z
 *     ?Attach@?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@QEAAXPEAUISaDeviceProxy@@@Z
 *     ?Find@?$InterfaceMap@UIAudioStreamInfo@@VCStreamResource@Sarm@@@util@@QEAAPEAVCStreamResource@Sarm@@PEAUIAudioStreamInfo@@@Z
 *     ?GetKey@?$InterfaceMap@UISaDeviceProxy@@VCEndpointResourcePool@Sarm@@@util@@AEAAPEAUISaDeviceProxy@@PEAU3@@Z
 *     ?GetNode@?$CAtlMap@PEAUISaDeviceProxy@@VCEndpointResourcePool@Sarm@@V?$CElementTraits@PEAUISaDeviceProxy@@@ATL@@V?$CElementTraits@VCEndpointResourcePool@Sarm@@@5@@ATL@@AEBAPEAVCNode@12@AEBQEAUISaDeviceProxy@@AEAI1AEAPEAV312@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppPinningEnabled@CSpatialAudioResourceManager@Sarm@@AEAA_NXZ
 *     ?OnRequestDynamicObjects@CSpatialAudioResourceManager@Sarm@@UEAAJ_JII@Z
 *     ?RemoveAtPos@?$CAtlMap@PEAUISaDeviceProxy@@VCEndpointResourcePool@Sarm@@V?$CElementTraits@PEAUISaDeviceProxy@@@ATL@@V?$CElementTraits@VCEndpointResourcePool@Sarm@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 *     ?SetupEndpointResourcePool@CSpatialAudioResourceManager@Sarm@@AEAAJPEAUISaDeviceProxy@@PEAPEAVCEndpointResourcePool@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Create_SpatialAudioDevicePropertyReader
 */

__int64 __fastcall Sarm::CSpatialAudioResourceManager::OnStreamConnectedToSaDevice(
        Sarm::CSpatialAudioResourceManager *this,
        struct IAudioStreamInfo *a2,
        unsigned int a3,
        struct _GUID *a4,
        const struct SPATIAL_STREAM_PROPERTIES *a5)
{
  const struct SPATIAL_STREAM_PROPERTIES *v5; // r13
  __int64 v10; // r8
  const char *v11; // r9
  void (__fastcall **v12)(_QWORD, GUID *, _QWORD *); // rax
  __int64 (__fastcall *v13)(struct IAudioStreamInfo *, __int64 *); // rbx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, struct ISaDeviceProxy **); // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  struct ISaDeviceProxy *v23; // rdx
  int v24; // r12d
  void (__fastcall **v25)(_QWORD, GUID *, _QWORD *); // rax
  __int64 (__fastcall *v26)(struct IAudioStreamInfo *, __int64 *); // rbx
  int v27; // eax
  unsigned __int16 *v28; // rax
  __int64 v29; // r9
  __int64 v30; // rdx
  struct Sarm::CEndpointResourcePool *v31; // rbx
  __int64 Key; // rax
  __int64 Node; // rax
  const char *v34; // r9
  int v35; // edi
  unsigned int v36; // ebx
  unsigned int v37; // edi
  __int64 v38; // rax
  int v39; // eax
  struct ISaDeviceProxy *v40; // [rsp+30h] [rbp-71h] BYREF
  __int64 v41; // [rsp+38h] [rbp-69h] BYREF
  struct Sarm::CEndpointResourcePool *v42; // [rsp+40h] [rbp-61h] BYREF
  __int64 v43; // [rsp+48h] [rbp-59h] BYREF
  unsigned int v44; // [rsp+50h] [rbp-51h] BYREF
  unsigned int v45; // [rsp+54h] [rbp-4Dh]
  struct Sarm::CEndpointResourcePool *v46; // [rsp+58h] [rbp-49h] BYREF
  struct _GUID *v47; // [rsp+60h] [rbp-41h]
  __int64 v48; // [rsp+68h] [rbp-39h]
  __int64 v49; // [rsp+70h] [rbp-31h] BYREF
  _OWORD v50[3]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v51; // [rsp+A8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v5 = a5;
  v47 = a4;
  v45 = a3;
  SarmTraceLoggingTracer("Sarm::CSpatialAudioResourceManager::OnStreamConnectedToSaDevice", 300);
  v51 = 0LL;
  memset(v50, 0, sizeof(v50));
  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      304LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      v11);
  }
  if ( !a4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      305LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      v11);
  }
  if ( !a5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      306LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      v11);
  }
  if ( util::InterfaceMap<IAudioStreamInfo,Sarm::CStreamResource>::Find(
         (__int64)this + 192,
         (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2,
         v10) )
  {
    return 0LL;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v12 = *(void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2;
  v41 = 0LL;
  v13 = (__int64 (__fastcall *)(struct IAudioStreamInfo *, __int64 *))v12[15];
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v41);
  v14 = v13(a2, &v41);
  if ( v14 < 0 )
  {
    v15 = 322LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_11;
  }
  v17 = v41;
  if ( !v41 )
  {
    v14 = -2005139190;
    v15 = 323LL;
    goto LABEL_10;
  }
  v40 = 0LL;
  v18 = *(__int64 (__fastcall **)(__int64, struct ISaDeviceProxy **))(*(_QWORD *)v41 + 224LL);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v40);
  v14 = v18(v17, &v40);
  if ( v14 < 0 )
  {
    v22 = 326LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_19:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v40);
LABEL_11:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v41);
    if ( this != (Sarm::CSpatialAudioResourceManager *)-64LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    }
    return (unsigned int)v14;
  }
  v23 = v40;
  if ( !v40 )
  {
    v14 = -2005139197;
    v22 = 327LL;
    goto LABEL_18;
  }
  v24 = a3 & 0x800000;
  if ( !v24 )
  {
    if ( !Sarm::CSpatialAudioResourceManager::IsAppPinningEnabled(this, (__int64)v40, v20, v21) )
    {
      goto LABEL_36;
    }
    v25 = *(void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2;
    v43 = 0LL;
    v26 = (__int64 (__fastcall *)(struct IAudioStreamInfo *, __int64 *))v25[3];
    wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset(&v43);
    v27 = v26(a2, &v43);
    v14 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        334LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
        (const char *)(unsigned int)v27);
LABEL_26:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v43);
      goto LABEL_19;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v43 + 368LL))(v43) )
    {
LABEL_35:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v43);
LABEL_36:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v40);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v41);
      if ( this != (Sarm::CSpatialAudioResourceManager *)-64LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
      }
      return 0LL;
    }
    v42 = 0LL;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v42);
    v28 = (unsigned __int16 *)(*(__int64 (__fastcall **)(struct ISaDeviceProxy *))(*(_QWORD *)v40 + 24LL))(v40);
    v14 = Create_SpatialAudioDevicePropertyReader(v28, 0LL, &v42, v29);
    if ( v14 < 0 )
    {
      v30 = 341LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
        (const char *)(unsigned int)v14);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
      goto LABEL_26;
    }
    v44 = 0;
    v14 = (*(__int64 (__fastcall **)(struct Sarm::CEndpointResourcePool *, unsigned int *))(*(_QWORD *)v42 + 112LL))(
            v42,
            &v44);
    if ( v14 < 0 )
    {
      v30 = 344LL;
      goto LABEL_30;
    }
    if ( !v44 )
    {
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
      goto LABEL_35;
    }
    v5 = (const struct SPATIAL_STREAM_PROPERTIES *)v50;
    *((_QWORD *)&v50[0] + 1) = 0x100000001LL;
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v42);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v43);
    v23 = v40;
  }
  v31 = 0LL;
  v42 = 0LL;
  v48 = (__int64)this + 112;
  Key = util::InterfaceMap<ISaDeviceProxy,Sarm::CEndpointResourcePool>::GetKey(
          v19,
          (void (__fastcall ***)(_QWORD, GUID *, __int64 *))v23);
  Microsoft::WRL::ComPtr<ISaDeviceProxy>::Attach((__int64 *)&v42, Key);
  if ( v42 )
  {
    LODWORD(v43) = 0;
    v44 = 0;
    v46 = v42;
    Node = ATL::CAtlMap<ISaDeviceProxy *,Sarm::CEndpointResourcePool,ATL::CElementTraits<ISaDeviceProxy *>,ATL::CElementTraits<Sarm::CEndpointResourcePool>>::GetNode(
             (__int64)this + 112,
             (unsigned int *)&v46,
             (int *)&v43,
             &v44,
             &v49);
    if ( Node )
    {
      v31 = (struct Sarm::CEndpointResourcePool *)(Node + 8);
    }
  }
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v42);
  v42 = v31;
  if ( !v31 )
  {
    v14 = Sarm::CSpatialAudioResourceManager::SetupEndpointResourcePool(this, v40, &v42);
    if ( v14 < 0 )
    {
      v22 = 363LL;
      goto LABEL_18;
    }
    v31 = v42;
    if ( !v42 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        364LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
        v34);
    }
  }
  v35 = Sarm::CSpatialAudioResourceManager::AddStream(this, a2, v45, v47, v5, v31);
  if ( v35 >= 0 )
  {
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v40);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v41);
    if ( this != (Sarm::CSpatialAudioResourceManager *)-64LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    }
    if ( !v24 )
    {
      v36 = *((_DWORD *)v5 + 3);
      v37 = *((_DWORD *)v5 + 2);
      v38 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 80LL))(a2);
      v39 = Sarm::CSpatialAudioResourceManager::OnRequestDynamicObjects(this, v38, v37, v36);
      v14 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          384LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
          (const char *)(unsigned int)v39);
        return (unsigned int)v14;
      }
    }
    return 0LL;
  }
  if ( !*((_DWORD *)v31 + 3) && *(_QWORD *)v31 )
  {
    ATL::CAtlMap<ISaDeviceProxy *,Sarm::CEndpointResourcePool,ATL::CElementTraits<ISaDeviceProxy *>,ATL::CElementTraits<Sarm::CEndpointResourcePool>>::RemoveAtPos(
      v48,
      *(_QWORD *)v31);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    374LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
    (const char *)(unsigned int)v35);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v40);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v41);
  if ( this != (Sarm::CSpatialAudioResourceManager *)-64LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  }
  return (unsigned int)v35;
}
