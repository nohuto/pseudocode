/*
 * XREFs of ?Initialize@CRenderTargetBitmap@@IEAAXPEAVIDeviceTextureTarget@@@Z
 * Callers:
 *     ?Create@CRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?Create@CScratchRenderTargetBitmap@@KAJPEAVIDeviceTextureTarget@@PEAPEAV1@@Z
 *     ?Create@CStereoRenderTargetBitmap@@SAJPEAVIDeviceTextureTarget@@PEAPEAVIStereoRenderTargetBitmap@@@Z
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?AddRef@CDeviceTextureTarget@@WPA@EAAKXZ
 *     ?AddResourceNotifier@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?InitializeCache@CD2DBitmapCache@@QEAAXPEAVID2DBitmapCacheSource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetBitmap::Initialize(CRenderTargetBitmap *this, struct IDeviceTextureTarget *a2)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v5)(__int64); // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  char *(__fastcall *v8)(__int64, __int64); // rax
  struct ID2DBitmapCacheSource *v9; // rcx
  struct ID2DBitmapCacheSource *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = a2;
  if ( a2 )
  {
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL);
    if ( v5 == CDeviceTextureTarget::AddRef )
    {
      CDeviceTextureTarget::AddRef((__int64)a2);
    }
    else
    {
      v5((__int64)a2);
    }
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v6 = *((_QWORD *)this + 15);
  v7 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
  v8 = *(char *(__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 72LL);
  if ( v8 == IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::AddResourceNotifier )
  {
    IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::AddResourceNotifier(v6, v7);
  }
  else
  {
    v8(v6, v7);
  }
  v9 = 0LL;
  v10 = 0LL;
  if ( *((_BYTE *)this + 128) )
  {
    goto LABEL_9;
  }
  if ( (**(int (__fastcall ***)(struct IDeviceTextureTarget *, GUID *, struct ID2DBitmapCacheSource **))a2)(
         a2,
         &GUID_e3dc98f9_eabc_4e58_bacc_71f136bda5d3,
         &v10) < 0 )
  {
    v9 = v10;
LABEL_9:
    *((_BYTE *)this + 128) = 1;
    goto LABEL_10;
  }
  CD2DBitmapCache::InitializeCache(this, v10);
  v9 = v10;
LABEL_10:
  if ( v9 )
  {
    (*(void (__fastcall **)(struct ID2DBitmapCacheSource *))(*(_QWORD *)v9 + 16LL))(v9);
  }
}
