/*
 * XREFs of ?Initialize@CDxHandleYUVBitmapRealization@@IEAAJPEAVIYUVSwapChainRealization@@@Z
 * Callers:
 *     ?Create@CDxHandleYUVBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 *     ?CreateSubResource@CDxHandleYUVBitmapRealization@@SAJPEAVIYUVSwapChainRealization@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@AEAAAEAPEAVIDeviceResourceNotify@@AEBQEAV2@@Z
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Create@CD3DVidMemOnlyTexture@@SAJPEAUID3D11Texture2D@@I_NPEAVCD3DDevice@@PEAPEAV1@@Z
 *     ?EnsureTexture@CDxHandleYUVBitmapRealization@@IEAAJXZ
 *     ?GetAdapterLuid@CDxHandleYUVBitmapRealization@@UEBA?AU_LUID@@XZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DVidMemOnlyTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CDxHandleYUVBitmapRealization::Initialize(
        CDxHandleYUVBitmapRealization *this,
        struct IYUVSwapChainRealization *a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  char *v6; // rsi
  struct _LUID *AdapterLuid; // rax
  signed __int32 Device; // eax
  __int64 v9; // r8
  signed __int32 v10; // eax
  char **v11; // rcx
  int v12; // ecx
  struct CD3DDevice *v14; // [rsp+58h] [rbp+10h] BYREF
  char *v15; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    v14 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v14);
    AdapterLuid = (struct _LUID *)CDxHandleYUVBitmapRealization::GetAdapterLuid(
                                    (CDxHandleYUVBitmapRealization *)((char *)this + 328),
                                    &v15);
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *AdapterLuid, &v14);
    v5 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0xABu, 0LL);
    }
    else
    {
      v6 = (char *)this + 376;
      wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::reset((struct CMILPoolResource **)this + 47);
      v10 = CD3DVidMemOnlyTexture::Create(
              *(struct ID3D11Texture2D **)(*((_QWORD *)a2 + 6) + 120LL),
              *((_DWORD *)this + 70),
              v9,
              v14,
              (struct CD3DVidMemOnlyTexture **)this + 47);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v11 = (char **)(*(_QWORD *)v6 + 48LL);
        v15 = (char *)this + 16;
        std::vector<IDeviceResourceNotify *>::_Emplace_one_at_back<IDeviceResourceNotify * const &>(v11, &v15);
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v14);
        goto LABEL_8;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xB1u, 0LL);
    }
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v14);
    return v5;
  }
  v4 = CDxHandleYUVBitmapRealization::EnsureTexture(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0xA0u, 0LL);
    return v5;
  }
  v6 = (char *)this + 376;
LABEL_8:
  v12 = *(_DWORD *)(*(_QWORD *)v6 + 168LL);
  *((_BYTE *)this + 393) = (v12 & 0x400000) == 0;
  if ( (v12 & 0x400000) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetImpl'::`2'::impl);
  }
  return v5;
}
