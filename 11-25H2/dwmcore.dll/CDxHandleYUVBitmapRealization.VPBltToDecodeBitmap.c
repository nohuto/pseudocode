/*
 * XREFs of ?VPBltToDecodeBitmap@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callers:
 *     ?GetD2DBitmap@CDxHandleYUVBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetDeviceTexture@CDxHandleYUVBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionColorSpaceQuery@@@details@wil@@QEAA_NXZ
 *     ?CalcDecodedSourceRectAndTransform@CDxHandleYUVBitmapRealization@@IEBAXPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?EnsureTargetBitmap@CDecodeBitmap@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@@Z
 *     ?GetAdapterLuid@CDxHandleYUVBitmapRealization@@UEBA?AU_LUID@@XZ
 *     ?GetDefaultColorSpaceForFormat@@YA?AW4DXGI_COLOR_SPACE_TYPE@@W4DXGI_FORMAT@@@Z
 *     ?GetDevice@CDxHandleYUVBitmapRealization@@UEBAPEAVCD3DDevice@@XZ
 *     ?IsColorSpaceWideGamutOrHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsDXGIColorSpaceRec2020@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsHardwareProtected@CDxHandleYUVBitmapRealization@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?VideoProcessorBlt@CDecodeBitmap@@UEAAJPEAUID3D11Texture2D@@IW4DXGI_COLOR_SPACE_TYPE@@AEBUtagRECT@@W4_D3DDDI_ROTATION@@PEAUDXGI_HDR_METADATA_HDR10@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDxHandleYUVBitmapRealization::VPBltToDecodeBitmap(CDxHandleYUVBitmapRealization *this)
{
  bool v1; // zf
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  int v5; // eax
  int v6; // r9d
  enum DXGI_FORMAT v7; // ecx
  int v8; // ecx
  int v9; // r8d
  enum DXGI_FORMAT v10; // r8d
  CDecodeBitmap *v11; // rcx
  signed __int32 v12; // eax
  unsigned __int32 v13; // ebx
  int v14; // ebx
  __int64 v15; // rsi
  __int64 v16; // rdx
  signed __int32 v17; // eax
  struct D3D11_SUBRESOURCE_DATA v19; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+6Ch] [rbp-94h]
  int v24; // [rsp+70h] [rbp-90h]
  bool IsHardwareProtected; // [rsp+74h] [rbp-8Ch]
  __int16 v26; // [rsp+75h] [rbp-8Bh]
  char v27; // [rsp+77h] [rbp-89h]
  __m128i v28; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v29[64]; // [rsp+90h] [rbp-70h] BYREF
  int v30; // [rsp+D0h] [rbp-30h]
  __m128i v31; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v32; // [rsp+F0h] [rbp-10h] BYREF

  v1 = (*((_DWORD *)this + 60) & 0x4000) == 0;
  v31 = 0LL;
  v32 = 0LL;
  v19.pSysMem = 0LL;
  if ( v1 )
  {
    v3 = *(__m128i *)((char *)this + 156);
    LODWORD(v19.pSysMem) = *((_DWORD *)this + 54);
    v4 = *((__m128i *)this + 14);
    HIDWORD(v19.pSysMem) = *((_DWORD *)this + 55);
    v32 = v3;
    v31 = v4;
  }
  else
  {
    v30 = 0;
    v20 = 0uLL;
    v28 = 0uLL;
    CDxHandleYUVBitmapRealization::CalcDecodedSourceRectAndTransform(
      this,
      (struct CMILMatrix *)v29,
      (__int64)&v20,
      &v28);
    v32 = v28;
    v31 = v20;
    LODWORD(v19.pSysMem) = _mm_cvtsi128_si32(_mm_srli_si128(v20, 8)) - _mm_cvtsi128_si32(v20);
    HIDWORD(v19.pSysMem) = _mm_cvtsi128_si32(_mm_srli_si128(v20, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v20, 4));
  }
  CDxHandleYUVBitmapRealization::GetAdapterLuid((CDxHandleYUVBitmapRealization *)((char *)this + 328), &v21);
  v5 = *((_DWORD *)this + 74);
  v24 = 0;
  v22 = v5;
  v23 = 0;
  IsHardwareProtected = CDxHandleYUVBitmapRealization::IsHardwareProtected((CDxHandleYUVBitmapRealization *)((char *)this + 328));
  v26 = 0;
  v27 = 0;
  v20.m128i_i32[0] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionColorSpaceQuery>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionColorSpaceQuery>::GetImpl'::`2'::impl) )
  {
    CDxHandleYUVBitmapRealization::GetDevice((CDxHandleYUVBitmapRealization *)((char *)this + 328));
    if ( !IsColorSpaceWideGamutOrHDR(*((enum DXGI_COLOR_SPACE_TYPE *)this + 38))
      || (v7 = DXGI_FORMAT_R16G16B16A16_FLOAT, v6 < 40960) )
    {
      v7 = DXGI_FORMAT_R8G8B8A8_UNORM;
    }
    v20.m128i_i32[0] = v7;
    v20.m128i_i32[2] = GetDefaultColorSpaceForFormat(v7);
    if ( v8 == v9 )
    {
      v24 = 1065353216;
    }
    else
    {
      v24 = 0;
    }
  }
  else
  {
    if ( (unsigned __int8)IsDXGIColorSpaceRec2020((enum DXGI_COLOR_SPACE_TYPE)*((_DWORD *)this + 38))
      && *((int *)CDxHandleYUVBitmapRealization::GetDevice((CDxHandleYUVBitmapRealization *)((char *)this + 328)) + 154) >= 40960 )
    {
      v10 = DXGI_FORMAT_R16G16B16A16_FLOAT;
      v24 = 1065353216;
      v20.m128i_i32[0] = 10;
    }
    else
    {
      v10 = DXGI_FORMAT_R8G8B8A8_UNORM;
      v20.m128i_i32[0] = 28;
    }
    v20.m128i_i32[2] = GetDefaultColorSpaceForFormat(v10);
  }
  v11 = (CDecodeBitmap *)*((_QWORD *)this + 36);
  v20.m128i_i32[1] = 3;
  v12 = CDecodeBitmap::EnsureTargetBitmap(
          v11,
          &v19,
          (const struct PixelFormatInfo *)&v20,
          (const struct RenderTargetInfo *)&v21);
  v13 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x2F1u, 0LL);
  }
  else
  {
    v14 = *((_DWORD *)this + 60);
    v15 = *(_QWORD *)(*((_QWORD *)this + 36) + 120LL);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 160LL))(v15) != ((v14 & 2) != 0) )
    {
      v16 = *((_DWORD *)this + 60) >> 1;
      LOBYTE(v16) = (*((_DWORD *)this + 60) & 2) != 0;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 168LL))(v15, v16);
    }
    v17 = CDecodeBitmap::VideoProcessorBlt(
            *((_QWORD *)this + 36) + 80LL,
            *(_QWORD **)(*((_QWORD *)this + 47) + 120LL),
            *((_DWORD *)this + 70),
            *((_DWORD *)this + 38),
            (__int64)&v32,
            1,
            0LL,
            (__int64)&v31);
    v13 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x307u, 0LL);
    }
  }
  return v13;
}
