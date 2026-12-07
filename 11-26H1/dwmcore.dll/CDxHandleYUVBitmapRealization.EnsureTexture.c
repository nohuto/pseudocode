/*
 * XREFs of ?EnsureTexture@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callers:
 *     ?Create@CDxHandleYUVBitmapRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 *     ?EnsureDisplaySurface@CDxHandleYUVBitmapRealization@@IEAAJXZ
 *     ?GetDXGIResource@CDxHandleYUVBitmapRealization@@UEAAPEAUIDXGIResource@@PEAI@Z
 *     ?Initialize@CDxHandleYUVBitmapRealization@@IEAAJPEAVIYUVSwapChainRealization@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DVidMemOnlyTexture@@SAJPEAVCD3DDevice@@PEAX_NIPEAPEAV1@@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DVidMemOnlyTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CDxHandleYUVBitmapRealization::EnsureTexture(CDxHandleYUVBitmapRealization *this)
{
  unsigned int v1; // edi
  volatile signed __int32 **v2; // r14
  signed __int32 Device; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  signed __int32 v7; // eax
  char *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  CD3DDevice *v11; // rcx
  CD3DDevice *v13; // [rsp+40h] [rbp+8h] BYREF
  char *v14; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (volatile signed __int32 **)((char *)this + 376);
  if ( !*((_QWORD *)this + 47) )
  {
    if ( *((_DWORD *)this + 70) )
    {
      v1 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x284u, 0LL);
      return v1;
    }
    v13 = 0LL;
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v13);
    Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)((char *)this + 264), &v13);
    v1 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x278u, 0LL);
      v11 = v13;
      if ( !v13 )
      {
        return v1;
      }
      goto LABEL_10;
    }
    wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::reset(v2);
    v7 = CD3DVidMemOnlyTexture::OpenSharedTexture(
           v13,
           *((_QWORD *)this + 32),
           v5,
           v6,
           (struct CD3DVidMemOnlyTexture **)v2);
    v1 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x27Eu, 0LL);
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v13);
      return v1;
    }
    v8 = (char *)this + 16;
    v9 = (__int64)(*v2 + 12);
    v14 = v8;
    v10 = *(_QWORD **)(v9 + 8);
    if ( v10 == *(_QWORD **)(v9 + 16) )
    {
      std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
        (void **)v9,
        (__int64)v10,
        (__int64 *)&v14);
    }
    else
    {
      *v10 = v8;
      *(_QWORD *)(v9 + 8) += 8LL;
    }
    if ( v13 )
    {
      v11 = v13;
LABEL_10:
      CD3DDevice::Release(v11);
    }
  }
  return v1;
}
