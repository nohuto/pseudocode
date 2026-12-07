/*
 * XREFs of ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@CAtlasBitmapResource@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CCachedImageProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CCachedVisualImage@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CDecodeBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CDxHandleYUVBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetShaderResourceView@CDrawListBitmap@@QEBAJAEBVRenderTargetInfo@@PEAPEAUID3D11ShaderResourceView@@PEAUPixelFormatInfo@@@Z
 *     ?RecordUse@CAtlasBitmapResource@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RecordUse@CRenderTargetBitmap@@UEAAJPEAVCDrawingContext@@@Z
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetAdapterLuid@CRenderTargetBitmap@@UEBA?AU_LUID@@XZ
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?GetDisplayId@CRenderTargetBitmap@@UEBA?AVDisplayId@@XZ
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?IsHardwareProtected@CRenderTargetBitmap@@UEBA_NXZ
 *     ?IsProtected@CDeviceTextureTarget@@WJI@EBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueryInterface@CDeviceTextureTarget@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderTargetBitmap::GetDeviceTexture(
        CRenderTargetBitmap *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  __int64 v6; // rcx
  __int64 (*v7)(void); // rax
  char IsProtected; // al
  CComposition *v9; // rcx
  char v10; // r9
  int v11; // r8d
  struct _LUID v12; // rdx
  signed __int32 BitmapInternal; // eax
  CComposition *v14; // rcx
  signed __int32 v15; // ebx
  __int64 (__fastcall *v17)(CRenderTargetBitmap *, struct IDeviceTexture **); // rax
  CRenderTargetBitmap *v18; // rcx
  struct _LUID AdapterLuid; // rax
  int v20; // r12d
  _DWORD *(__fastcall *v21)(__int64, __int64 *); // rax
  int *DisplayId; // rax
  int v23; // eax
  char (__fastcall *v24)(CRenderTargetBitmap *); // rax
  CRenderTargetBitmap *v25; // rcx
  char IsHardwareProtected; // al
  DWORD v27; // ebx
  unsigned int v28; // eax
  __int64 (__fastcall ***v29)(__int64, const struct _GUID *, void **); // rcx
  __int64 (__fastcall *v30)(__int64, const struct _GUID *, void **); // rax
  signed __int32 Interface; // eax
  struct IBitmapResource *v32; // rbx
  __int64 (__fastcall *v33)(struct IBitmapResource *, __int64 *); // rdi
  signed __int32 v34; // eax
  signed __int32 v35; // eax
  struct IBitmapResource *StockBlackBitmap; // rax
  struct IBitmapResource *v37; // rdi
  __int64 (__fastcall *v38)(struct IBitmapResource *, __int64 *); // rbx
  signed __int32 v39; // eax
  __int64 v40; // [rsp+70h] [rbp+40h] BYREF
  struct IDeviceTexture *v41; // [rsp+80h] [rbp+50h] BYREF

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 4) )
  {
    v27 = -2003292412;
    v28 = 481;
    goto LABEL_34;
  }
  if ( *((_BYTE *)this + 40) )
  {
    v17 = *(__int64 (__fastcall **)(CRenderTargetBitmap *, struct IDeviceTexture **))(*((_QWORD *)this - 1) + 64LL);
    v18 = (CRenderTargetBitmap *)((char *)this - 8);
    if ( (char *)v17 == (char *)CRenderTargetBitmap::GetAdapterLuid )
    {
      AdapterLuid = CRenderTargetBitmap::GetAdapterLuid(v18, &v41);
    }
    else
    {
      AdapterLuid = (struct _LUID)v17(v18, &v41);
    }
    if ( *(_DWORD *)a2 == *(_DWORD *)AdapterLuid.LowPart
      && *((_DWORD *)a2 + 1) == *(_DWORD *)(*(_QWORD *)&AdapterLuid + 4LL)
      && ((v20 = *((_DWORD *)a2 + 2),
           v21 = *(_DWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)this + 48LL),
           (char *)v21 != (char *)CRenderTargetBitmap::GetDisplayId)
        ? (DisplayId = v21((__int64)this, &v40))
        : (DisplayId = CRenderTargetBitmap::GetDisplayId((__int64)this, &v40)),
          (v23 = *DisplayId, v23 == -1) || v23 == v20 || v20 == -3) )
    {
      v24 = *(char (__fastcall **)(CRenderTargetBitmap *))(*((_QWORD *)this - 1) + 56LL);
      v25 = (CRenderTargetBitmap *)((char *)this - 8);
      if ( v24 == CRenderTargetBitmap::IsHardwareProtected )
      {
        IsHardwareProtected = CRenderTargetBitmap::IsHardwareProtected(v25);
      }
      else
      {
        IsHardwareProtected = v24(v25);
      }
      if ( !IsHardwareProtected || *((_BYTE *)a2 + 20) )
      {
        goto LABEL_3;
      }
      v27 = -2147024891;
      v28 = 475;
    }
    else
    {
      v27 = -2003304287;
      v28 = 470;
    }
LABEL_34:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, v28, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0xB4u, 0LL);
    return v27;
  }
LABEL_3:
  v6 = *((_QWORD *)this + 4);
  v7 = *(__int64 (**)(void))(*(_QWORD *)v6 + 160LL);
  if ( (char *)v7 == (char *)CDeviceTextureTarget::IsProtected )
  {
    IsProtected = CDeviceTextureTarget::IsProtected(v6);
  }
  else
  {
    IsProtected = v7();
  }
  if ( IsProtected && *((_BYTE *)g_pComposition + 6506) )
  {
    StockBlackBitmap = CComposition::GetStockBlackBitmap(v9);
    v40 = 0LL;
    v37 = StockBlackBitmap;
    v38 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)StockBlackBitmap + 64LL);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v40);
    v39 = v38(v37, &v40);
    v15 = v39;
    if ( v39 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0xC8u, 0LL);
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v40 + 96LL))(
              v40,
              a2,
              a3);
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xCAu, 0LL);
      }
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v40);
  }
  else if ( *((_BYTE *)this + 40) )
  {
    v29 = (__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*((_QWORD *)this + 4);
    v30 = **v29;
    if ( v30 == CDeviceTextureTarget::QueryInterface )
    {
      Interface = CDeviceTextureTarget::QueryInterface(
                    (__int64)v29,
                    &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f,
                    (void **)a3);
    }
    else
    {
      Interface = v30((__int64)v29, &GUID_e74a57c2_9057_4aee_b39d_d01f51d2455f, (void **)a3);
    }
    v15 = Interface;
    if ( Interface < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Interface, 0xC0u, 0LL);
    }
  }
  else
  {
    *a3 = 0LL;
    v10 = *((_BYTE *)a2 + 20);
    v11 = *((_DWORD *)a2 + 2);
    v12 = *(struct _LUID *)a2;
    LOBYTE(v40) = 0;
    v41 = 0LL;
    BitmapInternal = CD2DBitmapCache::GetBitmapInternal(
                       (__int64)this - 88,
                       v12,
                       v11,
                       v10,
                       (volatile signed __int32 **)&v41,
                       (struct CSecondaryD2DBitmap *)&v40);
    v15 = BitmapInternal;
    if ( BitmapInternal < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BitmapInternal, 0x64u, 0LL);
    }
    else if ( (_BYTE)v40 )
    {
      v40 = 0LL;
      v32 = CComposition::GetStockBlackBitmap(v14);
      v33 = *(__int64 (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)v32 + 64LL);
      if ( v40 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      v34 = v33(v32, &v40);
      v15 = v34;
      if ( v34 >= 0 )
      {
        v35 = (*(__int64 (__fastcall **)(__int64, const struct RenderTargetInfo *, struct IDeviceTexture **))(*(_QWORD *)v40 + 96LL))(
                v40,
                a2,
                a3);
        v15 = v35;
        if ( v35 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x6Eu, 0LL);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v40);
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x6Cu, 0LL);
        if ( v40 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
        }
      }
    }
    else
    {
      *a3 = v41;
      v41 = 0LL;
    }
    if ( v41 )
    {
      (*(void (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xBCu, 0LL);
    }
  }
  return (unsigned int)v15;
}
