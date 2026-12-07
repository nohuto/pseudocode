/*
 * XREFs of ?GetDeviceTexture@CDxHandleBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBAA@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDxHandleBitmapRealization::GetDeviceTexture(
        CDxHandleBitmapRealization *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  char *v3; // rdi
  __int64 (__fastcall *v6)(CDxHandleBitmapRealization *); // rax
  CDxHandleBitmapRealization *v7; // rcx
  signed __int32 v8; // eax
  signed __int32 v9; // ebx
  char v11; // r9
  int v12; // r8d
  struct _LUID v13; // rdx
  signed __int32 BitmapInternal; // eax
  CComposition *v15; // rcx
  struct IBitmapResource *StockBlackBitmap; // rbx
  __int64 (__fastcall *v17)(struct IBitmapResource *, __int64 *); // rdi
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF
  struct IDeviceTexture *v21; // [rsp+60h] [rbp+18h] BYREF

  v3 = (char *)this - 80;
  *a3 = 0LL;
  v6 = *(__int64 (__fastcall **)(CDxHandleBitmapRealization *))(*((_QWORD *)this - 10) + 72LL);
  v7 = (CDxHandleBitmapRealization *)((char *)this - 80);
  if ( v6 == CDxHandleBitmapRealization::EnsureD2DBitmap )
  {
    v8 = CDxHandleBitmapRealization::EnsureD2DBitmap(v7);
  }
  else
  {
    v8 = v6(v7);
  }
  v9 = v8;
  if ( v8 >= 0 )
  {
    *a3 = 0LL;
    v11 = *((_BYTE *)a2 + 20);
    v12 = *((_DWORD *)a2 + 2);
    v13 = *(struct _LUID *)a2;
    LOBYTE(v20) = 0;
    v21 = 0LL;
    BitmapInternal = CD2DBitmapCache::GetBitmapInternal(
                       (__int64)v3,
                       v13,
                       v12,
                       v11,
                       (volatile signed __int32 **)&v21,
                       (struct CSecondaryD2DBitmap *)&v20);
    v9 = BitmapInternal;
    if ( BitmapInternal < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BitmapInternal, 0x64u, 0LL);
    }
    else if ( (_BYTE)v20 )
    {
      v20 = 0LL;
      StockBlackBitmap = CComposition::GetStockBlackBitmap(v15);
      v17 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)StockBlackBitmap + 64LL);
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v18 = v17(StockBlackBitmap, &v20);
      v9 = v18;
      if ( v18 >= 0 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v20 + 96LL))(
                v20,
                a2,
                a3);
        v9 = v19;
        if ( v19 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x6Eu, 0LL);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v20);
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x6Cu, 0LL);
        if ( v20 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
    }
    else
    {
      *a3 = v21;
      v21 = 0LL;
    }
    if ( v21 )
    {
      (*(void (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xA4u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xA2u, 0LL);
  }
  return (unsigned int)v9;
}
