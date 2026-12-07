/*
 * XREFs of ?GetCachedBitmap@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 * Callers:
 *     ?GetD2DBitmap@CColorKeyBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetD2DBitmap@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetD2DBitmap@CDxHandleBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetD2DBitmap@CDxHandleStereoBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetD2DBitmap@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetD2DBitmap@CSectionBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetD2DBitmap@CWICBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DBitmapCache::GetCachedBitmap(
        CD2DBitmapCache *this,
        const struct RenderTargetInfo *a2,
        struct ID2D1Bitmap1 **a3,
        char a4)
{
  signed __int32 BitmapInternal; // eax
  CComposition *v9; // rcx
  __int64 v10; // r8
  CDxHandleBitmapRealization *v11; // rbx
  unsigned __int32 v12; // edi
  signed __int32 v13; // eax
  struct IBitmapResource *StockBlackBitmap; // rsi
  __int64 (__fastcall *v16)(struct IBitmapResource *, __int64 *); // rdi
  signed __int32 v17; // eax
  __int64 v18; // r9
  signed __int32 v19; // eax
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF
  CDxHandleBitmapRealization *v21; // [rsp+70h] [rbp+40h] BYREF

  *a3 = 0LL;
  v21 = 0LL;
  LOBYTE(v20) = 0;
  wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::reset(&v21);
  BitmapInternal = CD2DBitmapCache::GetBitmapInternal(
                     (__int64)this,
                     *(struct _LUID *)a2,
                     *((_DWORD *)a2 + 2),
                     *((_BYTE *)a2 + 20),
                     (volatile signed __int32 **)&v21,
                     (struct CSecondaryD2DBitmap *)&v20);
  v11 = v21;
  v12 = BitmapInternal;
  if ( BitmapInternal < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BitmapInternal, 0x88u, 0LL);
  }
  else if ( (_BYTE)v20 )
  {
    v20 = 0LL;
    StockBlackBitmap = CComposition::GetStockBlackBitmap(v9);
    v16 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)StockBlackBitmap + 64LL);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v20);
    v17 = v16(StockBlackBitmap, &v20);
    v12 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x90u, 0LL);
    }
    else
    {
      LOBYTE(v18) = a4;
      v19 = (*(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct ID2D1Bitmap1 **, __int64))(*(_QWORD *)v20 + 112LL))(
              v20,
              a2,
              a3,
              v18);
      v12 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x95u, 0LL);
      }
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v20);
  }
  else
  {
    LOBYTE(v10) = a4;
    v13 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *, struct ID2D1Bitmap1 **, __int64))(*(_QWORD *)v21 + 168LL))(
            v21,
            a3,
            v10);
    v12 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x99u, 0LL);
    }
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v12;
}
