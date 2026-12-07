/*
 * XREFs of ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 * Callers:
 *     ?EnsureD2DBitmap@CDxHandleAdvancedDirectFlipBitmapRealization@@MEAAJXZ
 *     ?EnsureD2DBitmap@CDxHandleStereoBitmapRealization@@MEAAJXZ
 *     ?GetDeviceTexture@CDxHandleBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDXGIResource@CDxHandleBitmapRealization@@UEAAPEAUIDXGIResource@@PEAI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Dwm_ShaderAccessRestrictedOverlay@@@details@wil@@QEAA_NXZ
 *     ?CreateD2DBitmap@CD3DDevice@@QEAAJPEAX_NW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MMPEAPEAVCD2DBitmap@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?InitializeCache@CD2DBitmapCache@@QEAAXPEAVID2DBitmapCacheSource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDxHandleBitmapRealization::EnsureD2DBitmap(CDxHandleBitmapRealization *this)
{
  __int64 *v1; // r14
  signed __int32 Device; // eax
  unsigned __int32 v5; // ebx
  unsigned int v6; // r9d
  CD3DDevice *v7; // rbx
  signed __int32 D2DBitmap; // eax
  unsigned __int32 v9; // ebp
  int v10; // ecx
  bool v11; // cl
  __int64 v12; // rdi
  char *v13; // rdx
  struct ID2DBitmapCacheSource *v14; // rdx
  CD3DDevice *v15; // [rsp+70h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 376);
  if ( *((_QWORD *)this + 47) )
  {
    return 0LL;
  }
  v15 = 0LL;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v15);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)((char *)this + 264), &v15);
  v5 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x153u, 0LL);
    if ( v15 )
    {
      CD3DDevice::Release(v15);
    }
    return v5;
  }
  else
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v1);
    v6 = 3;
    if ( *((_DWORD *)this + 26) )
    {
      v6 = *((_DWORD *)this + 26);
    }
    v7 = v15;
    D2DBitmap = CD3DDevice::CreateD2DBitmap(
                  (__int64)v15,
                  *((_QWORD *)this + 32),
                  (struct D3D11_SUBRESOURCE_DATA *)*((unsigned __int8 *)this + 392),
                  v6,
                  *((_DWORD *)this + 38),
                  *((_DWORD *)this + 74),
                  LODWORD(FLOAT_96_0),
                  LODWORD(FLOAT_96_0),
                  (CD2DResourceManager ***)v1);
    v9 = D2DBitmap;
    if ( D2DBitmap < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DBitmap, 0x15Cu, 0LL);
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Dwm_ShaderAccessRestrictedOverlay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Dwm_ShaderAccessRestrictedOverlay>::GetImpl'::`2'::impl) )
      {
        v10 = *(_DWORD *)(*v1 + 184);
      }
      else
      {
        v10 = *(_DWORD *)(*v1 + 176);
      }
      v11 = (v10 & 0x400000) == 0;
      *((_BYTE *)this + 395) = v11;
      if ( !v11 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetImpl'::`2'::impl);
      }
      v12 = *v1;
      *(_BYTE *)(v12 + 236) = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 10) + 56LL))((char *)this + 80);
      if ( (*((_BYTE *)this + 284) & 1) != 0 )
      {
        *(_BYTE *)(*v1 + 237) = 1;
      }
      v13 = (char *)this + 16;
      if ( !this )
      {
        v13 = 0LL;
      }
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)*v1 + 72LL))(*v1, v13);
      v14 = (struct ID2DBitmapCacheSource *)(*v1 + 88);
      if ( !*v1 )
      {
        v14 = 0LL;
      }
      CD2DBitmapCache::InitializeCache(this, v14);
    }
    if ( v7 )
    {
      CD3DDevice::Release(v7);
    }
    return v9;
  }
}
