/*
 * XREFs of ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 * Callers:
 *     ?ProcessSurfaceUpdate@CGlobalCompositionSurfaceInfo@@UEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 *     ?ProcessSurfaceUpdateInternal@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?attach@?$com_ptr_t@UIDisplayTarget@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAUIDisplayTarget@Core@Display@Devices@Windows@@@Z
 *     ?CheckBufferHomogeneity@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAXXZ
 *     ?Create@CCompositionSwapchainStatistics@@SAJPEBVCCompositionSurfaceInfo@@PEAX_KPEAPEAV1@@Z
 *     ?Create@CFlipExSwapchainStatistics@@SAJPEBVCGlobalCompositionSurfaceInfo@@PEAPEAV1@@Z
 *     ?CreateAndAddSingleBuffer@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SINGLE_BUFFER_INFO@@@Z
 *     ?CreateAndAddSwapChainBuffers@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@I@Z
 *     ?EnsureSwapChainTelemetryInitialized@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAXPEBG@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqt_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::Initialize(
        CGlobalCompositionSurfaceInfo::CBindInfo *this,
        __int64 a2)
{
  int v3; // edi
  int CompositionSurfaceBinding; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _DWORD *v8; // r14
  int v9; // r8d
  int v10; // r8d
  char *v11; // rbx
  const struct CCompositionSurfaceInfo *v12; // rcx
  signed __int32 v13; // eax
  struct CFlipExSwapchainStatistics *v14; // rdx
  signed __int32 v15; // eax
  unsigned int v17; // r8d
  signed __int32 v18; // eax
  const struct CGlobalCompositionSurfaceInfo *v19; // rcx
  signed __int32 v20; // eax
  unsigned int v21; // [rsp+20h] [rbp-E0h]
  struct CFlipExSwapchainStatistics *v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v24; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v25[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v26[144]; // [rsp+60h] [rbp-A0h] BYREF
  char v27[4]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v28; // [rsp+F4h] [rbp-Ch]
  HANDLE hObject; // [rsp+4D8h] [rbp+3D8h]
  unsigned __int64 v30; // [rsp+4E0h] [rbp+3E0h]
  size_t v31[16]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v23 = a2;
  v3 = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0xx_EventWriteTransfer(
      (__int64)this,
      &CompSurfInfo_Binding_Start,
      *(_QWORD *)(*(_QWORD *)this + 40LL),
      a2);
  }
  memset_0(v25, 0, 0x520uLL);
  if ( *((_QWORD *)this + 3) )
  {
    CGlobalCompositionSurfaceInfo::CBindInfo::Reset(this, 0);
  }
  CompositionSurfaceBinding = NtQueryCompositionSurfaceBinding(
                                *(_QWORD *)(*(_QWORD *)this + 32LL),
                                (__int64)&v23,
                                (__int64)v25);
  if ( CompositionSurfaceBinding < 0 )
  {
    v3 = CompositionSurfaceBinding | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &dword_1802F7BE0,
      4u,
      CompositionSurfaceBinding | 0x10000000,
      0x3C2u,
      0LL);
    v8 = (_DWORD *)((char *)this + 32);
    goto LABEL_17;
  }
  v7 = v25[0];
  v8 = (_DWORD *)((char *)this + 32);
  *((_QWORD *)this + 3) = v23;
  *((_DWORD *)this + 8) = v7;
  if ( (_DWORD)v7 )
  {
    v9 = v7 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          v3 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7BE0, 4u, 0x80070057, 0x406u, 0LL);
          goto LABEL_25;
        }
        v11 = (char *)hObject;
        v12 = *(const struct CCompositionSurfaceInfo **)this;
        v24 = hObject;
        v22 = 0LL;
        v13 = CCompositionSwapchainStatistics::Create(v12, (__int64)hObject, v30, &v22);
        v3 = v13;
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7BE0, 4u, v13, 0x3F4u, 0LL);
          if ( v22 )
          {
            (*(void (__fastcall **)(struct CFlipExSwapchainStatistics *))(*(_QWORD *)v22 + 16LL))(v22);
          }
          if ( v11 && v11 != (char *)-1LL )
          {
            CloseHandle(v11);
          }
          goto LABEL_25;
        }
        v14 = v22;
        v22 = 0LL;
        wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayTarget,wil::err_returncode_policy>::attach(
          (__int64 *)this + 2,
          (__int64)v14);
        v15 = CGlobalCompositionSurfaceInfo::CBindInfo::CreateAndAddSwapChainBuffers(
                this,
                (const struct CSM_BUFFER_ATTRIBUTES *)v26,
                v28);
        v3 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7BE0, 4u, v15, 0x3F8u, 0LL);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v22);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v24);
          goto LABEL_25;
        }
        CGlobalCompositionSurfaceInfo::CBindInfo::CheckBufferHomogeneity(this);
        CGlobalCompositionSurfaceInfo::CBindInfo::EnsureSwapChainTelemetryInitialized(this, v31);
        if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(v11);
        }
        goto LABEL_14;
      }
      v17 = v28;
      if ( v28 > 1 )
      {
        v19 = *(const struct CGlobalCompositionSurfaceInfo **)this;
        v22 = 0LL;
        v20 = CFlipExSwapchainStatistics::Create(v19, &v22);
        v3 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7BE0, 4u, v20, 0x3DEu, 0LL);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v22);
          goto LABEL_25;
        }
        wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayTarget,wil::err_returncode_policy>::attach(
          (__int64 *)this + 2,
          (__int64)v22);
        v17 = v28;
      }
      v18 = CGlobalCompositionSurfaceInfo::CBindInfo::CreateAndAddSwapChainBuffers(
              this,
              (const struct CSM_BUFFER_ATTRIBUTES *)v26,
              v17);
      v3 = v18;
      if ( v18 >= 0 )
      {
        CGlobalCompositionSurfaceInfo::CBindInfo::EnsureSwapChainTelemetryInitialized(this, v31);
LABEL_14:
        v7 = v25[0];
        goto LABEL_15;
      }
      v21 = 996;
    }
    else
    {
      v18 = CGlobalCompositionSurfaceInfo::CBindInfo::CreateAndAddSingleBuffer(
              this,
              (const struct CSM_BUFFER_ATTRIBUTES *)v26,
              (const struct CSM_SINGLE_BUFFER_INFO *)v27);
      v3 = v18;
      if ( v18 >= 0 )
      {
        goto LABEL_14;
      }
      v21 = 975;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F7BE0, 4u, v18, v21, 0LL);
    goto LABEL_25;
  }
LABEL_15:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0qqt_EventWriteTransfer(
      v6,
      v5,
      v7,
      (__int64)(*((_QWORD *)this + 10) - *((_QWORD *)this + 9)) >> 3,
      *((_BYTE *)this + 190));
  }
LABEL_17:
  if ( v3 < 0 )
  {
LABEL_25:
    *((_QWORD *)this + 3) = 0LL;
    *v8 = 0;
  }
  return (unsigned int)v3;
}
