/*
 * XREFs of ?GetDeviceTexture@CWICBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWICBitmapRealization::GetDeviceTexture(
        CWICBitmapRealization *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  signed __int32 BitmapInternal; // eax
  CComposition *v7; // rcx
  unsigned __int32 v8; // ebx
  struct IDeviceTexture *v9; // rax
  struct IBitmapResource *StockBlackBitmap; // rbx
  __int64 (__fastcall *v12)(struct IBitmapResource *, __int64 *); // rsi
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  __int64 v15; // [rsp+50h] [rbp+20h] BYREF
  CDxHandleBitmapRealization *v16; // [rsp+58h] [rbp+28h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  LOBYTE(v15) = 0;
  wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::reset(&v16);
  BitmapInternal = CD2DBitmapCache::GetBitmapInternal(
                     (__int64)this - 80,
                     *(struct _LUID *)a2,
                     *((_DWORD *)a2 + 2),
                     *((_BYTE *)a2 + 20),
                     (volatile signed __int32 **)&v16,
                     (struct CSecondaryD2DBitmap *)&v15);
  v8 = BitmapInternal;
  if ( BitmapInternal < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BitmapInternal, 0x64u, 0LL);
  }
  else if ( (_BYTE)v15 )
  {
    v15 = 0LL;
    StockBlackBitmap = CComposition::GetStockBlackBitmap(v7);
    v12 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)StockBlackBitmap + 64LL);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v13 = v12(StockBlackBitmap, &v15);
    v8 = v13;
    if ( v13 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v15 + 96LL))(
              v15,
              a2,
              a3);
      v8 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x6Eu, 0LL);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v15);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x6Cu, 0LL);
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
  else
  {
    v9 = v16;
    v16 = 0LL;
    *a3 = v9;
  }
  if ( v16 )
  {
    (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v8;
}
