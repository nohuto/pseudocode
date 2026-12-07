/*
 * XREFs of ?CreateDeviceBitmap@CGdiSpriteBitmap@@AEAAJPEAXU_LUID@@II@Z
 * Callers:
 *     ?CreateBitmap@CGdiSpriteBitmap@@AEAAJW4DXGI_FORMAT@@@Z
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?GetCurrentRenderingRealization@CGdiSpriteBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddRetryDeviceBitmap@CLegacySurfaceManager@@QEAAXPEAVCGdiSpriteBitmap@@@Z
 *     ?Create@CGDIBitmapRealization@@SAJPEAXU_LUID@@PEAPEAVIGDIBitmapRealization@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueryInterface@CGDISectionBitmapRealization@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RegisterWithSurfaceManager@CGdiSpriteBitmap@@AEAAJXZ
 *     ?ReleaseBitmapResources@CGdiSpriteBitmap@@AEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGdiSpriteBitmap::CreateDeviceBitmap(
        CGdiSpriteBitmap *this,
        void *a2,
        struct _LUID a3,
        int a4,
        unsigned int a5)
{
  int v6; // r14d
  unsigned int v10; // r15d
  signed __int32 v11; // eax
  struct IGDIBitmapRealization *v12; // rbx
  __int64 (__fastcall *v13)(__int64, const struct _GUID *, void **); // rax
  signed __int32 v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  signed __int32 v17; // eax
  void *v19; // [rsp+30h] [rbp-10h] BYREF
  struct IGDIBitmapRealization *v20; // [rsp+38h] [rbp-8h] BYREF
  int v21; // [rsp+88h] [rbp+48h] BYREF

  v6 = 0;
  v21 = 0;
  CGdiSpriteBitmap::ReleaseBitmapResources(this);
  v10 = a5;
  if ( !a4 || !a5 )
  {
LABEL_11:
    *((_QWORD *)this + 52) = a2;
    *((struct _LUID *)this + 53) = a3;
    *((_DWORD *)this + 108) = a4;
    *((_DWORD *)this + 109) = v10;
    goto LABEL_12;
  }
  v20 = 0LL;
  v11 = CGDIBitmapRealization::Create(a2, a3, &v20);
  v21 = v11;
  v6 = v11;
  if ( v11 >= 0 )
  {
    v19 = 0LL;
    v12 = v20;
    v13 = **(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v20;
    if ( v13 == CGDISectionBitmapRealization::QueryInterface )
    {
      v14 = CGDISectionBitmapRealization::QueryInterface((__int64)v20, &GUID_475af409_d8b1_4ca5_8177_4562f6260b68, &v19);
    }
    else
    {
      v14 = v13((__int64)v20, &GUID_475af409_d8b1_4ca5_8177_4562f6260b68, &v19);
    }
    v21 = v14;
    v6 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x65u, 0LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v20);
      goto LABEL_12;
    }
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v19 + 72LL))(
      v19,
      ((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    if ( v19 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v15 = *((_QWORD *)this + 56);
    *((_QWORD *)this + 56) = v12;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_11;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x5Au, 0LL);
  if ( v20 )
  {
    (*(void (__fastcall **)(struct IGDIBitmapRealization *))(*(_QWORD *)v20 + 16LL))(v20);
  }
LABEL_12:
  TranslateDXGIorD3DErrorInContext(v6, 8, &v21);
  v16 = v21;
  if ( v21 >= 0 && *((_QWORD *)this + 56) )
  {
    v17 = CGdiSpriteBitmap::RegisterWithSurfaceManager(this);
    v16 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x7Au, 0LL);
    }
  }
  else
  {
    CLegacySurfaceManager::AddRetryDeviceBitmap(
      (CLegacySurfaceManager *)(*((_QWORD *)g_pComposition + 83) + 152LL),
      this);
  }
  return v16;
}
