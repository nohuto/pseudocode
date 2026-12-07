/*
 * XREFs of ?GetDeviceTexture@CSectionBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSectionBitmapRealization::GetDeviceTexture(
        CSectionBitmapRealization *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  CD2DBitmapCache *v3; // rsi
  signed __int32 v7; // eax
  unsigned __int32 v8; // edi
  char v9; // r9
  int v10; // r8d
  struct _LUID v11; // rdx
  signed __int32 BitmapInternal; // eax
  CComposition *v13; // rcx
  signed __int32 v14; // ebx
  struct IBitmapResource *StockBlackBitmap; // rbx
  __int64 (__fastcall *v17)(struct IBitmapResource *, __int64 *); // rdi
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  __int64 v20; // [rsp+60h] [rbp+30h] BYREF
  struct IDeviceTexture *v21; // [rsp+70h] [rbp+40h] BYREF

  v3 = (CSectionBitmapRealization *)((char *)this - 80);
  *a3 = 0LL;
  v7 = (*(__int64 (__fastcall **)(CD2DBitmapCache *))(*(_QWORD *)v3 + 72LL))(v3);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F8480, 2u, v7, 0x32u, 0LL);
    return v8;
  }
  if ( !*((_QWORD *)this + 33) )
  {
    return (unsigned __int32)-2003292412;
  }
  *a3 = 0LL;
  v9 = *((_BYTE *)a2 + 20);
  v10 = *((_DWORD *)a2 + 2);
  v11 = *(struct _LUID *)a2;
  LOBYTE(v20) = 0;
  v21 = 0LL;
  BitmapInternal = CD2DBitmapCache::GetBitmapInternal(v3, v11, v10, v9, &v21, &v20);
  v14 = BitmapInternal;
  v8 = BitmapInternal;
  if ( BitmapInternal < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BitmapInternal, 0x64u, 0LL);
  }
  else
  {
    if ( !(_BYTE)v20 )
    {
      *a3 = v21;
      return v8;
    }
    v20 = 0LL;
    StockBlackBitmap = CComposition::GetStockBlackBitmap(v13);
    v17 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)StockBlackBitmap + 64LL);
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v18 = v17(StockBlackBitmap, &v20);
    v14 = v18;
    if ( v18 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v20 + 104LL))(
              v20,
              a2,
              a3);
      v14 = v19;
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
  if ( v21 )
  {
    (*(void (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v8 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1802F8480, 2u, v14, 0x36u, 0LL);
  }
  return v8;
}
