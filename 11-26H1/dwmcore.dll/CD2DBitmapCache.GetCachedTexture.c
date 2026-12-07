/*
 * XREFs of ?GetCachedTexture@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@CColorKeyBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CDxHandleStereoBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DBitmapCache::GetCachedTexture(
        CD2DBitmapCache *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  char v4; // r9
  int v6; // r8d
  struct _LUID v7; // rdx
  __int64 result; // rax
  CComposition *v9; // rcx
  unsigned __int32 v10; // ebx
  struct IBitmapResource *StockBlackBitmap; // rbx
  __int64 (__fastcall *v12)(struct IBitmapResource *, __int64 *); // rbp
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  struct IDeviceTexture *v16; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = *((_BYTE *)a2 + 20);
  v6 = *((_DWORD *)a2 + 2);
  v7 = *(struct _LUID *)a2;
  LOBYTE(v15) = 0;
  v16 = 0LL;
  LODWORD(result) = CD2DBitmapCache::GetBitmapInternal(this, v7, v6, v4, &v16, &v15);
  v10 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0x64u, 0LL);
  }
  else
  {
    if ( !(_BYTE)v15 )
    {
      *a3 = v16;
      return (unsigned int)result;
    }
    v15 = 0LL;
    StockBlackBitmap = CComposition::GetStockBlackBitmap(v9);
    v12 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)StockBlackBitmap + 64LL);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v13 = v12(StockBlackBitmap, &v15);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v15 + 104LL))(
              v15,
              a2,
              a3);
      v10 = v14;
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
  if ( v16 )
  {
    (*(void (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v10;
}
