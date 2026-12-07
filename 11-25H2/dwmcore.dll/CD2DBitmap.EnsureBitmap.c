/*
 * XREFs of ?EnsureBitmap@CD2DBitmap@@IEAAJXZ
 * Callers:
 *     ?EnsureIgnoreAlphaBitmap@CD2DBitmap@@IEAAJXZ
 *     ?GetBitmap@CD2DBitmap@@UEAAJPEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetD2DBitmap@CD2DBitmap@@UEAAJPEAPEAUID2D1Bitmap1@@_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UID2D1Bitmap1@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateD2DBitmapFromDxgiSurface@CD2DContext@@QEAAJPEAUIDXGISurface@@AEBUD2D1_BITMAP_PROPERTIES1@@PEAPEAUID2D1Bitmap1@@@Z
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DBitmap::EnsureBitmap(CD2DBitmap *this)
{
  __int64 *v1; // r14
  unsigned int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  signed __int32 v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, struct IDXGISurface **); // rdi
  signed __int32 v9; // eax
  __int64 v10; // rbx
  signed __int32 D2DBitmapFromDxgiSurface; // eax
  CComposition *v12; // rcx
  struct IBitmapResource *StockBlackBitmap; // rdi
  __int64 (__fastcall *v14)(struct IBitmapResource *, struct IDXGISurface **); // rbx
  signed __int32 v15; // eax
  struct IDXGISurface *v16; // rbx
  HRESULT (__stdcall *SetPrivateData)(IDXGISurface *, const GUID *const, UINT, const void *); // rdi
  signed __int32 v18; // eax
  _BYTE v19[8]; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+38h] [rbp-18h]
  int v21; // [rsp+3Ch] [rbp-14h]
  int v22; // [rsp+40h] [rbp-10h]
  char v23; // [rsp+44h] [rbp-Ch]
  __int16 v24; // [rsp+45h] [rbp-Bh]
  char v25; // [rsp+47h] [rbp-9h]
  struct IDXGISurface *v26; // [rsp+80h] [rbp+30h] BYREF
  __int64 v27; // [rsp+88h] [rbp+38h] BYREF

  v1 = (__int64 *)((char *)this + 128);
  if ( *((_QWORD *)this + 16) )
  {
    return 0;
  }
  else
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 13);
    if ( !v5 )
    {
      v3 = -2003292412;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x1D7u, 0LL);
      return v3;
    }
    if ( (*((_DWORD *)this + 44) & 0x400000) != 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetImpl'::`2'::impl);
      v26 = 0LL;
      StockBlackBitmap = CComposition::GetStockBlackBitmap(v12);
      v14 = *(__int64 (__fastcall **)(struct IBitmapResource *, struct IDXGISurface **))(*(_QWORD *)StockBlackBitmap
                                                                                       + 64LL);
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v26);
      v15 = v14(StockBlackBitmap, &v26);
      v3 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x1CAu, 0LL);
      }
      else
      {
        (*(void (__fastcall **)(CD2DBitmap *, _BYTE *))(*(_QWORD *)this + 64LL))(this, v19);
        v16 = v26;
        v20 = -1;
        v22 = 0;
        v21 = 0;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        SetPrivateData = v26->lpVtbl[1].SetPrivateData;
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v1);
        v18 = ((__int64 (__fastcall *)(struct IDXGISurface *, _BYTE *, __int64 *, _QWORD))SetPrivateData)(
                v16,
                v19,
                v1,
                0LL);
        v3 = v18;
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x1D1u, 0LL);
        }
        else
        {
          wil::com_ptr_t<ID2D1Bitmap1,wil::err_returncode_policy>::operator=((__int64 *)this + 17, v1);
        }
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v26);
    }
    else
    {
      v26 = 0LL;
      v27 = 0LL;
      v6 = (**v5)(v5, &GUID_30961379_4609_4a41_998e_54fe567ee0c1, &v27);
      v3 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x1B5u, 0LL);
      }
      else
      {
        v7 = v27;
        v8 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IDXGISurface **))(*(_QWORD *)v27 + 96LL);
        if ( v26 )
        {
          ((void (__fastcall *)(struct IDXGISurface *))v26->lpVtbl->Release)(v26);
        }
        v9 = v8(v7, *((unsigned int *)this + 58), &v26);
        v3 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x1B8u, 0LL);
        }
        else
        {
          v10 = (*(__int64 (__fastcall **)(CD2DBitmap *))(*(_QWORD *)this + 40LL))(this);
          wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v1);
          D2DBitmapFromDxgiSurface = CD2DContext::CreateD2DBitmapFromDxgiSurface(
                                       (CD2DContext *)(v10 + 16),
                                       v26,
                                       (const struct D2D1_BITMAP_PROPERTIES1 *)this + 6,
                                       (struct ID2D1Bitmap1 **)v1);
          v3 = D2DBitmapFromDxgiSurface;
          if ( D2DBitmapFromDxgiSurface < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DBitmapFromDxgiSurface, 0x1BCu, 0LL);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v26);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v27);
            return v3;
          }
          if ( *((_DWORD *)this + 49) == 3 )
          {
            wil::com_ptr_t<ID2D1Bitmap1,wil::err_returncode_policy>::operator=((__int64 *)this + 17, v1);
          }
        }
      }
      if ( v26 )
      {
        ((void (__fastcall *)(struct IDXGISurface *))v26->lpVtbl->Release)(v26);
      }
      if ( v27 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
  }
  return v3;
}
