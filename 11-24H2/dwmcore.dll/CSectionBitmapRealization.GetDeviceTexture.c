/*
 * XREFs of ?GetDeviceTexture@CSectionBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureBitmapCacheSource@CSectionBitmapRealization@@MEAAJXZ
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSectionBitmapRealization::GetDeviceTexture(
        CSectionBitmapRealization *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  char *v3; // rdi
  __int64 (__fastcall *v7)(CSectionBitmapRealization *); // rax
  CSectionBitmapRealization *v8; // rcx
  signed __int32 v9; // eax
  signed __int32 v10; // ebx
  signed __int32 BitmapInternal; // eax
  CComposition *v12; // rcx
  struct IBitmapResource *StockBlackBitmap; // rbx
  __int64 (__fastcall *v15)(struct IBitmapResource *, __int64 *); // r14
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  __int64 v18; // [rsp+60h] [rbp+30h] BYREF
  CDxHandleBitmapRealization *v19; // [rsp+70h] [rbp+40h] BYREF

  v3 = (char *)this - 80;
  *a3 = 0LL;
  v7 = *(__int64 (__fastcall **)(CSectionBitmapRealization *))(*((_QWORD *)this - 10) + 72LL);
  v8 = (CSectionBitmapRealization *)((char *)this - 80);
  if ( v7 == CSectionBitmapRealization::EnsureBitmapCacheSource )
  {
    v9 = CSectionBitmapRealization::EnsureBitmapCacheSource(v8);
  }
  else
  {
    v9 = v7(v8);
  }
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344EB0, 2u, v9, 0x32u, 0LL);
  }
  else if ( *((_QWORD *)this + 33) )
  {
    *a3 = 0LL;
    LOBYTE(v18) = 0;
    v19 = 0LL;
    wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::reset(&v19);
    BitmapInternal = CD2DBitmapCache::GetBitmapInternal(
                       (__int64)v3,
                       *(struct _LUID *)a2,
                       *((_DWORD *)a2 + 2),
                       *((_BYTE *)a2 + 20),
                       (volatile signed __int32 **)&v19,
                       (struct CSecondaryD2DBitmap *)&v18);
    v10 = BitmapInternal;
    if ( BitmapInternal < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BitmapInternal, 0x64u, 0LL);
    }
    else if ( (_BYTE)v18 )
    {
      v18 = 0LL;
      StockBlackBitmap = CComposition::GetStockBlackBitmap(v12);
      v15 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)StockBlackBitmap + 64LL);
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v16 = v15(StockBlackBitmap, &v18);
      v10 = v16;
      if ( v16 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v18 + 96LL))(
                v18,
                a2,
                a3);
        v10 = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x6Eu, 0LL);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v18);
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x6Cu, 0LL);
        if ( v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
    }
    else
    {
      *a3 = v19;
      v19 = 0LL;
    }
    if ( v19 )
    {
      (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344EB0, 2u, v10, 0x36u, 0LL);
    }
  }
  else
  {
    return (unsigned int)-2003292412;
  }
  return (unsigned int)v10;
}
