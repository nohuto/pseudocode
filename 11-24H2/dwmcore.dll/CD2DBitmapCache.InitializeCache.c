/*
 * XREFs of ?InitializeCache@CD2DBitmapCache@@QEAAXPEAVID2DBitmapCacheSource@@@Z
 * Callers:
 *     ?Create@CWICBitmapRealization@@SAJPEAUIWICBitmapSource@@PEAPEAVIBitmapRealization@@@Z
 *     ?EnsureBitmapCacheSource@CGDISubSectionBitmapRealization@@EEAAJXZ
 *     ?EnsureBitmapCacheSource@CSectionBitmapRealization@@MEAAJXZ
 *     ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 *     ?EnsureD2DBitmap@CDxHandleStereoBitmapRealization@@MEAAJXZ
 *     ?Initialize@CColorKeyBitmapRealization@@IEAAJPEAVIBitmapRealization@@AEBVCColorKey@@@Z
 *     ?Initialize@CRenderTargetBitmap@@IEAAXPEAVIDeviceTextureTarget@@@Z
 *     ?ReleaseD2DBitmap@CDxHandleBitmapRealization@@MEAAXXZ
 *     ?ReleaseD2DBitmap@CDxHandleStereoBitmapRealization@@MEAAXXZ
 *     ?ReleaseDeviceTarget@CRenderTargetBitmap@@IEAAXXZ
 *     ?UpdateAttributes@CDxHandleBitmapRealization@@UEAAXAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 *     ?UpdateAttributes@CDxHandleStereoBitmapRealization@@UEAAXAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@0@@Z
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIBitmapSource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VID2DBitmapCacheSource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VID2DBitmapCacheSource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?reset@?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SupportsFastLock@CD2DBitmap@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD2DBitmapCache::InitializeCache(CD2DBitmapCache *this, struct ID2DBitmapCacheSource *a2)
{
  CD2DBitmapCache::CCachedBitmap **v4; // rcx
  CD2DBitmapCache::CCachedBitmap **v5; // rdx
  struct CMILPoolResource *v6; // rsi
  __int64 (__fastcall *v7)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v8)(struct CMILPoolResource *); // rax
  volatile signed __int32 *v9; // rcx
  bool v10; // zf
  CD2DBitmap *v11; // rcx
  void **v12; // r8
  void (__fastcall *v13)(CD2DBitmap *, GUID *, void **); // rax
  CD2DBitmap *v14; // rcx
  bool (__fastcall *v15)(CD2DBitmap *); // rax
  char v16; // al
  CD2DBitmap *v17; // rcx
  __int64 (__fastcall *v18)(CD2DBitmap *, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 v20; // rcx
  __int64 v21; // [rsp+30h] [rbp+8h] BYREF

  v4 = (CD2DBitmapCache::CCachedBitmap **)*((_QWORD *)this + 6);
  v5 = (CD2DBitmapCache::CCachedBitmap **)*((_QWORD *)this + 7);
  if ( v4 != v5 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CD2DBitmapCache::CCachedBitmap>>>(v4, v5);
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
  }
  v6 = (struct CMILPoolResource *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
  {
    v7 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)a2 + 8LL);
    if ( v7 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(a2);
    }
    else
    {
      v7(a2);
    }
  }
  if ( v6 )
  {
    v8 = *(__int64 (__fastcall **)(struct CMILPoolResource *))(*(_QWORD *)v6 + 16LL);
    if ( v8 == CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v6);
    }
    else
    {
      v8(v6);
    }
  }
  wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 4);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v9 )
  {
    CMILRefCountBaseT<ID2DBitmapCacheSource,CMilObjectDeleter>::InternalRelease(v9);
  }
  v10 = *((_QWORD *)this + 3) == 0LL;
  *((_BYTE *)this + 72) = 0;
  if ( !v10 )
  {
    wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)this + 4);
    v11 = (CD2DBitmap *)*((_QWORD *)this + 3);
    v12 = (void **)((char *)this + 32);
    v13 = **(void (__fastcall ***)(CD2DBitmap *, GUID *, void **))v11;
    if ( (char *)v13 == (char *)CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>::InternalQueryInterface )
    {
      CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>::InternalQueryInterface(
        v11,
        &GUID_2ad9614d_1773_4f18_a5cb_cc0143d41bd5,
        v12);
    }
    else if ( (char *)v13 == (char *)CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>::InternalQueryInterface )
    {
      CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>::InternalQueryInterface(
        v11,
        &GUID_2ad9614d_1773_4f18_a5cb_cc0143d41bd5,
        v12);
    }
    else if ( (char *)v13 == (char *)CMILCOMBaseT<ID2DBitmapCacheSource,ID2DBitmapCacheSource,CMilObjectDeleter>::InternalQueryInterface )
    {
      CMILCOMBaseT<ID2DBitmapCacheSource,ID2DBitmapCacheSource,CMilObjectDeleter>::InternalQueryInterface(
        (volatile signed __int32 *)v11,
        &GUID_2ad9614d_1773_4f18_a5cb_cc0143d41bd5,
        (volatile signed __int32 **)v12);
    }
    else
    {
      v13(v11, &GUID_2ad9614d_1773_4f18_a5cb_cc0143d41bd5, v12);
    }
    v14 = (CD2DBitmap *)*((_QWORD *)this + 3);
    v15 = *(bool (__fastcall **)(CD2DBitmap *))(*(_QWORD *)v14 + 80LL);
    v16 = v15 == CD2DBitmap::SupportsFastLock ? CD2DBitmap::SupportsFastLock(v14) : ((__int64 (*)(void))v15)();
    if ( !v16 )
    {
      v21 = 0LL;
      v17 = (CD2DBitmap *)*((_QWORD *)this + 3);
      v18 = **(__int64 (__fastcall ***)(CD2DBitmap *, const struct _GUID *, void **))v17;
      if ( v18 == CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>::InternalQueryInterface )
      {
        Interface = CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>::InternalQueryInterface(
                      v17,
                      &IID_IWICDecoderBitmapSource,
                      (void **)&v21);
      }
      else
      {
        Interface = v18(v17, &IID_IWICDecoderBitmapSource, (void **)&v21);
      }
      if ( Interface >= 0 )
      {
        v20 = v21;
        *((_BYTE *)this + 72) = 1;
        ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>(v20);
      }
    }
  }
}
