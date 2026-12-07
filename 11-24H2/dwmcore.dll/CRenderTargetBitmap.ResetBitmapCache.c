/*
 * XREFs of ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 * Callers:
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?SetAlphaMode@CRenderTargetBitmap@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 *     ?SetColorSpace@CRenderTargetBitmap@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?SetDisplayId@CRenderTargetBitmap@@UEAAXVDisplayId@@@Z
 *     ?SetSDRBoost@CRenderTargetBitmap@@UEAAXM@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@0@@Z
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIBitmapSource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VID2DBitmapCacheSource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VID2DBitmapCacheSource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?QueryInterface@CDeviceTextureTarget@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SupportsFastLock@CD2DBitmap@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetBitmap::ResetBitmapCache(CRenderTargetBitmap *this)
{
  __int64 (__fastcall ***v2)(__int64, const struct _GUID *, void **); // rcx
  __int64 (__fastcall *v3)(__int64, const struct _GUID *, void **); // rax
  CD2DBitmapCache::CCachedBitmap **v4; // rcx
  CD2DBitmapCache::CCachedBitmap **v5; // rdx
  CMILRefCountImpl *v6; // rdi
  struct CMILPoolResource *v7; // rsi
  __int64 (__fastcall *v8)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v9)(struct CMILPoolResource *); // rax
  volatile signed __int32 *v10; // rcx
  bool v11; // zf
  CD2DBitmap *v12; // rcx
  void **v13; // r8
  void (__fastcall *v14)(CD2DBitmap *, GUID *, void **); // rax
  CD2DBitmap *v15; // rcx
  bool (__fastcall *v16)(CD2DBitmap *); // rax
  char v17; // al
  CD2DBitmap *v18; // rcx
  __int64 (__fastcall *v19)(CD2DBitmap *, const struct _GUID *, void **); // rax
  int v20; // eax
  __int64 v21; // rcx
  CMILRefCountImpl *v22; // [rsp+30h] [rbp+8h] BYREF
  __int64 v23; // [rsp+38h] [rbp+10h] BYREF

  v22 = 0LL;
  v2 = (__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*((_QWORD *)this + 15);
  if ( v2 && !*((_BYTE *)this + 128) )
  {
    v3 = **v2;
    if ( v3 == CDeviceTextureTarget::QueryInterface )
    {
      CDeviceTextureTarget::QueryInterface((__int64)v2, &GUID_e3dc98f9_eabc_4e58_bacc_71f136bda5d3, (void **)&v22);
    }
    else
    {
      v3((__int64)v2, &GUID_e3dc98f9_eabc_4e58_bacc_71f136bda5d3, (void **)&v22);
    }
  }
  v4 = (CD2DBitmapCache::CCachedBitmap **)*((_QWORD *)this + 6);
  v5 = (CD2DBitmapCache::CCachedBitmap **)*((_QWORD *)this + 7);
  v6 = v22;
  if ( v4 != v5 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CD2DBitmapCache::CCachedBitmap>>>(v4, v5);
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
  }
  v7 = (struct CMILPoolResource *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = v6;
  if ( v6 )
  {
    v8 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v6 + 8LL);
    if ( v8 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v6);
    }
    else
    {
      v8(v6);
    }
  }
  if ( v7 )
  {
    v9 = *(__int64 (__fastcall **)(struct CMILPoolResource *))(*(_QWORD *)v7 + 16LL);
    if ( v9 == CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v7);
    }
    else
    {
      v9(v7);
    }
  }
  wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 4);
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v10 )
  {
    CMILRefCountBaseT<ID2DBitmapCacheSource,CMilObjectDeleter>::InternalRelease(v10);
  }
  v11 = *((_QWORD *)this + 3) == 0LL;
  *((_BYTE *)this + 72) = 0;
  if ( !v11 )
  {
    wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 4);
    v12 = (CD2DBitmap *)*((_QWORD *)this + 3);
    v13 = (void **)((char *)this + 32);
    v14 = **(void (__fastcall ***)(CD2DBitmap *, GUID *, void **))v12;
    if ( (char *)v14 == (char *)CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>::InternalQueryInterface )
    {
      CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>::InternalQueryInterface(
        v12,
        &GUID_2ad9614d_1773_4f18_a5cb_cc0143d41bd5,
        v13);
    }
    else if ( (char *)v14 == (char *)CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>::InternalQueryInterface )
    {
      CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>::InternalQueryInterface(
        v12,
        &GUID_2ad9614d_1773_4f18_a5cb_cc0143d41bd5,
        v13);
    }
    else if ( (char *)v14 == (char *)CMILCOMBaseT<ID2DBitmapCacheSource,ID2DBitmapCacheSource,CMilObjectDeleter>::InternalQueryInterface )
    {
      CMILCOMBaseT<ID2DBitmapCacheSource,ID2DBitmapCacheSource,CMilObjectDeleter>::InternalQueryInterface(
        (volatile signed __int32 *)v12,
        &GUID_2ad9614d_1773_4f18_a5cb_cc0143d41bd5,
        (volatile signed __int32 **)v13);
    }
    else
    {
      v14(v12, &GUID_2ad9614d_1773_4f18_a5cb_cc0143d41bd5, v13);
    }
    v15 = (CD2DBitmap *)*((_QWORD *)this + 3);
    v16 = *(bool (__fastcall **)(CD2DBitmap *))(*(_QWORD *)v15 + 80LL);
    v17 = v16 == CD2DBitmap::SupportsFastLock ? CD2DBitmap::SupportsFastLock(v15) : ((__int64 (*)(void))v16)();
    if ( !v17 )
    {
      v23 = 0LL;
      v18 = (CD2DBitmap *)*((_QWORD *)this + 3);
      v19 = **(__int64 (__fastcall ***)(CD2DBitmap *, const struct _GUID *, void **))v18;
      v20 = v19 == CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>::InternalQueryInterface
          ? CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>::InternalQueryInterface(
              v18,
              &IID_IWICDecoderBitmapSource,
              (void **)&v23)
          : v19(v18, &IID_IWICDecoderBitmapSource, (void **)&v23);
      if ( v20 >= 0 )
      {
        v21 = v23;
        *((_BYTE *)this + 72) = 1;
        ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(v21);
      }
    }
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v22 + 16LL))(v22);
  }
}
