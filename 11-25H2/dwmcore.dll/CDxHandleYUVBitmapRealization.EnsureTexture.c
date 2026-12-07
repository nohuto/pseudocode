/*
 * XREFs of ?EnsureTexture@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callers:
 *     ?EnsureDisplaySurface@CDxHandleYUVBitmapRealization@@IEAAJXZ
 *     ?GetDXGIResource@CDxHandleYUVBitmapRealization@@UEAAPEAUIDXGIResource@@PEAI@Z
 *     ?Initialize@CDxHandleYUVBitmapRealization@@IEAAJPEAVIYUVSwapChainRealization@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@AEAAAEAPEAVIDeviceResourceNotify@@AEBQEAV2@@Z
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSharedTexture@CD3DVidMemOnlyTexture@@SAJPEAUD3D11_TEXTURE2D_DESC@@PEAVCD3DDevice@@PEAX_NIPEAPEAV1@@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DVidMemOnlyTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDxHandleYUVBitmapRealization::EnsureTexture(CDxHandleYUVBitmapRealization *this)
{
  unsigned int v1; // edi
  struct CMILPoolResource **v2; // r14
  signed __int32 Device; // eax
  __int64 v6; // r9
  signed __int32 v7; // eax
  char **v8; // rcx
  CD3DDevice *v9; // rcx
  unsigned int v10; // [rsp+20h] [rbp-60h]
  CD3DDevice *v11; // [rsp+30h] [rbp-50h] BYREF
  char *v12; // [rsp+38h] [rbp-48h] BYREF
  struct D3D11_TEXTURE2D_DESC v13; // [rsp+40h] [rbp-40h] BYREF

  v1 = 0;
  v2 = (struct CMILPoolResource **)((char *)this + 376);
  if ( *((_QWORD *)this + 47) )
  {
    return v1;
  }
  if ( *((_DWORD *)this + 70) )
  {
    v1 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x25Du, 0LL);
    return v1;
  }
  v11 = 0LL;
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v11);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *(struct _LUID *)((char *)this + 264), &v11);
  v1 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Device, 0x24Fu, 0LL);
    v9 = v11;
    if ( !v11 )
    {
      return v1;
    }
    goto LABEL_8;
  }
  memset(&v13, 0, sizeof(v13));
  wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::reset(v2);
  v7 = CD3DVidMemOnlyTexture::OpenSharedTexture(&v13, v11, *((struct D3D11_SUBRESOURCE_DATA **)this + 32), v6, v10, v2);
  v1 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x257u, 0LL);
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v11);
    return v1;
  }
  v8 = (char **)((char *)*v2 + 48);
  v12 = (char *)this + 16;
  std::vector<IDeviceResourceNotify *>::_Emplace_one_at_back<IDeviceResourceNotify * const &>(v8, &v12);
  if ( v11 )
  {
    v9 = v11;
LABEL_8:
    CD3DDevice::Release(v9);
  }
  return v1;
}
