/*
 * XREFs of ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 * Callers:
 *     ?ProcessSurfaceUpdate@CGlobalCompositionSurfaceInfo@@UEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 *     ?ProcessSurfaceUpdateInternal@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?attach@?$com_ptr_t@VICompositionSurfaceStatistics@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAVICompositionSurfaceStatistics@@@Z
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
  unsigned int v11; // r8d
  signed __int32 v12; // eax
  char *v14; // rbx
  const struct CCompositionSurfaceInfo *v15; // rcx
  signed __int32 v16; // eax
  CDxHandleBitmapRealization *v17; // rdx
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
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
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
      &dword_180345320,
      4u,
      CompositionSurfaceBinding | 0x10000000,
      0x3E8u,
      0LL);
    v8 = (_DWORD *)((char *)this + 32);
    goto LABEL_15;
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
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345320, 4u, 0x80070057, 0x42Cu, 0LL);
          goto LABEL_16;
        }
        v14 = (char *)hObject;
        v15 = *(const struct CCompositionSurfaceInfo **)this;
        v24 = hObject;
        v22 = 0LL;
        v16 = CCompositionSwapchainStatistics::Create(v15, (__int64)hObject, v30, &v22);
        v3 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345320, 4u, v16, 0x41Au, 0LL);
          if ( v22 )
          {
            (*(void (__fastcall **)(struct CFlipExSwapchainStatistics *))(*(_QWORD *)v22 + 16LL))(v22);
          }
          if ( v14 && v14 != (char *)-1LL )
          {
            CloseHandle(v14);
          }
          goto LABEL_16;
        }
        v17 = v22;
        v22 = 0LL;
        wil::com_ptr_t<ICompositionSurfaceStatistics,wil::err_returncode_policy>::attach(
          (CDxHandleBitmapRealization **)this + 2,
          v17);
        v18 = CGlobalCompositionSurfaceInfo::CBindInfo::CreateAndAddSwapChainBuffers(
                this,
                (const struct CSM_BUFFER_ATTRIBUTES *)v26,
                v28);
        v3 = v18;
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345320, 4u, v18, 0x41Eu, 0LL);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v22);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v24);
          goto LABEL_16;
        }
        CGlobalCompositionSurfaceInfo::CBindInfo::CheckBufferHomogeneity(this);
        CGlobalCompositionSurfaceInfo::CBindInfo::EnsureSwapChainTelemetryInitialized(this, v31);
        if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(v14);
        }
        goto LABEL_12;
      }
      v11 = v28;
      if ( v28 > 1 )
      {
        v19 = *(const struct CGlobalCompositionSurfaceInfo **)this;
        v22 = 0LL;
        v20 = CFlipExSwapchainStatistics::Create(v19, &v22);
        v3 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345320, 4u, v20, 0x404u, 0LL);
          if ( v22 )
          {
            (*(void (__fastcall **)(struct CFlipExSwapchainStatistics *))(*(_QWORD *)v22 + 16LL))(v22);
          }
          goto LABEL_16;
        }
        wil::com_ptr_t<ICompositionSurfaceStatistics,wil::err_returncode_policy>::attach(
          (CDxHandleBitmapRealization **)this + 2,
          v22);
        v11 = v28;
      }
      v12 = CGlobalCompositionSurfaceInfo::CBindInfo::CreateAndAddSwapChainBuffers(
              this,
              (const struct CSM_BUFFER_ATTRIBUTES *)v26,
              v11);
      v3 = v12;
      if ( v12 >= 0 )
      {
        CGlobalCompositionSurfaceInfo::CBindInfo::EnsureSwapChainTelemetryInitialized(this, v31);
LABEL_12:
        v7 = v25[0];
        goto LABEL_13;
      }
      v21 = 1034;
    }
    else
    {
      v12 = CGlobalCompositionSurfaceInfo::CBindInfo::CreateAndAddSingleBuffer(
              this,
              (const struct CSM_BUFFER_ATTRIBUTES *)v26,
              (const struct CSM_SINGLE_BUFFER_INFO *)v27);
      v3 = v12;
      if ( v12 >= 0 )
      {
        goto LABEL_12;
      }
      v21 = 1013;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345320, 4u, v12, v21, 0LL);
    goto LABEL_16;
  }
LABEL_13:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
  {
    McTemplateU0qqt_EventWriteTransfer(
      v6,
      v5,
      v7,
      (__int64)(*((_QWORD *)this + 14) - *((_QWORD *)this + 13)) >> 3,
      *((_BYTE *)this + 222));
  }
LABEL_15:
  if ( v3 < 0 )
  {
LABEL_16:
    *((_QWORD *)this + 3) = 0LL;
    *v8 = 0;
  }
  return (unsigned int)v3;
}
