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
  int v5; // esi
  unsigned int v10; // r14d
  signed __int32 v11; // eax
  struct IGDIBitmapRealization *v12; // r13
  signed __int32 v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // ebx
  signed __int32 v17; // eax
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  struct IGDIBitmapRealization *v19; // [rsp+38h] [rbp-8h] BYREF
  int v20; // [rsp+88h] [rbp+48h] BYREF

  v5 = 0;
  v20 = 0;
  CGdiSpriteBitmap::ReleaseBitmapResources(this);
  v10 = a5;
  if ( !a4 || !a5 )
  {
LABEL_9:
    *((_QWORD *)this + 52) = a2;
    *((struct _LUID *)this + 53) = a3;
    *((_DWORD *)this + 108) = a4;
    *((_DWORD *)this + 109) = v10;
    goto LABEL_10;
  }
  v19 = 0LL;
  v11 = CGDIBitmapRealization::Create(a2, a3, &v19);
  v20 = v11;
  v5 = v11;
  if ( v11 >= 0 )
  {
    v12 = v19;
    v18 = 0LL;
    v13 = (**(__int64 (__fastcall ***)(struct IGDIBitmapRealization *, GUID *, __int64 *))v19)(
            v19,
            &GUID_475af409_d8b1_4ca5_8177_4562f6260b68,
            &v18);
    v20 = v13;
    v5 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x65u, 0LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v18);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
      goto LABEL_10;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 72LL))(
      v18,
      ((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v14 = *((_QWORD *)this + 56);
    *((_QWORD *)this + 56) = v12;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_9;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x5Au, 0LL);
  if ( v19 )
  {
    (*(void (__fastcall **)(struct IGDIBitmapRealization *))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_10:
  TranslateDXGIorD3DErrorInContext(v5, 8, &v20);
  v15 = v20;
  if ( v20 >= 0 && *((_QWORD *)this + 56) )
  {
    v17 = CGdiSpriteBitmap::RegisterWithSurfaceManager(this);
    v15 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x7Au, 0LL);
    }
  }
  else
  {
    CLegacySurfaceManager::AddRetryDeviceBitmap((__int64 **)(*((_QWORD *)g_pComposition + 83) + 152LL), this);
  }
  return v15;
}
