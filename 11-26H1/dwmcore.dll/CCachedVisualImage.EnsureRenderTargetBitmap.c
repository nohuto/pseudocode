/*
 * XREFs of ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callers:
 *     ?GetD2DBitmap@CCachedVisualImage@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetDeviceTexture@CCachedVisualImage@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetRenderTargetBitmap@CCachedVisualImage@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?RecordUse@CCachedVisualImage@@UEAAJPEAVCDrawingContext@@@Z
 *     ?Snapshot@CCachedVisualImage@@QEAAJXZ
 * Callees:
 *     ??$?4VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$emplace_back@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@1@$$QEAV21@@Z
 *     ??1?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@QEAA@XZ
 *     ?clear@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@QEAAXXZ
 *     ?CreateCachedTarget@CCachedVisualImage@@IEAAJUD2D_SIZE_U@@AEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?FindExistingCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 *     ?IsRectEmptyOrInvalid@@YA_NPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NUD2D_SIZE_U@@@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedVisualImage::EnsureRenderTargetBitmap(
        CCachedVisualImage *this,
        const struct RenderTargetInfo *a2,
        struct IRenderTargetBitmap **a3)
{
  unsigned int v3; // edi
  struct CCachedVisualImage::CCachedTarget *ExistingCachedTarget; // rax
  struct CCachedVisualImage::CCachedTarget **v9; // rcx
  __m128 v10; // xmm2
  __int64 *v11; // rdx
  struct D2D_SIZE_U v12; // rdx
  struct CCachedVisualImage::CCachedTarget *v13; // rax
  struct CCachedVisualImage::CCachedTarget *v14; // rsi
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  struct CCachedVisualImage::CCachedTarget *v17; // rsi
  __int32 v18; // r8d
  signed __int32 v19; // eax
  unsigned int v20; // [rsp+20h] [rbp-30h]
  struct CCachedVisualImage::CCachedTarget *v21; // [rsp+30h] [rbp-20h] BYREF
  __m128i v22; // [rsp+38h] [rbp-18h] BYREF
  CCachedVisualImage::CCachedTarget *v23; // [rsp+80h] [rbp+30h] BYREF
  struct IRenderTargetBitmap *v24; // [rsp+90h] [rbp+40h] BYREF
  struct D2D_SIZE_U v25; // [rsp+98h] [rbp+48h] BYREF

  ++CCachedVisualImage::s_CVIEnsureBitmapCount;
  v3 = 0;
  *a3 = 0LL;
  v24 = 0LL;
  if ( *((_BYTE *)this + 1585) )
  {
    CCachedVisualImage::RemoveInvalidTargets(this, *(struct D2D_SIZE_U *)((char *)this + 1576));
    ExistingCachedTarget = CCachedVisualImage::FindExistingCachedTarget(this, a2);
    if ( ExistingCachedTarget
      || (v9 = (struct CCachedVisualImage::CCachedTarget **)*((_QWORD *)this + 21),
          (__int64)(*((_QWORD *)this + 22) - (_QWORD)v9) >> 3)
      && (ExistingCachedTarget = *v9) != 0LL )
    {
      v11 = (__int64 *)((char *)ExistingCachedTarget + 8);
      goto LABEL_22;
    }
    v20 = 781;
  }
  else
  {
    (*(void (__fastcall **)(char *, struct D2D_SIZE_U *))(*((_QWORD *)this + 10) + 32LL))((char *)this + 80, &v25);
    if ( *((_QWORD *)this + 15) && v25.width && v25.height )
    {
      if ( *((_DWORD *)this + 397) == 1 )
      {
        v22.m128i_i64[0] = 0LL;
        *(float *)&v22.m128i_i32[3] = (float)(int)v25.height;
        *(float *)&v22.m128i_i32[2] = (float)(int)v25.width;
      }
      else
      {
        v10 = (__m128)_mm_loadu_si128((const __m128i *)this + 6);
        v22.m128i_i32[0] = v10.m128_i32[0];
        v22.m128i_i32[3] = _mm_shuffle_ps(v10, v10, 255).m128_u32[0];
        v22.m128i_i32[1] = _mm_shuffle_ps(v10, v10, 85).m128_u32[0];
        v22.m128i_i32[2] = _mm_shuffle_ps(v10, v10, 170).m128_u32[0];
      }
      if ( IsRectEmptyOrInvalid((float *)v22.m128i_i32) )
      {
        v20 = 811;
        goto LABEL_4;
      }
      CCachedVisualImage::RemoveInvalidTargets(this, v12);
      v13 = CCachedVisualImage::FindExistingCachedTarget(this, a2);
      v21 = v13;
      v14 = v13;
      if ( !v13 )
      {
        v23 = 0LL;
        v16 = CCachedVisualImage::CreateCachedTarget(this, v25, a2, &v21);
        v3 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x33Fu, 0LL);
        }
        else
        {
          v17 = v21;
          v18 = *((_DWORD *)this + 38);
          v23 = v21;
          v19 = CCachedVisualImage::CCachedTarget::Update((__m128i *)v21, &v22, v18, (__int64)a2);
          v3 = v19;
          if ( v19 >= 0 )
          {
            wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
              (__int64 *)&v24,
              (__int64 *)v17 + 1);
            std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::emplace_back<std::unique_ptr<CCachedVisualImage::CCachedTarget>>(
              (CCachedVisualImage::CCachedTarget ***)this + 21,
              &v23);
            std::unique_ptr<CCachedVisualImage::CCachedTarget>::~unique_ptr<CCachedVisualImage::CCachedTarget>(&v23);
            goto LABEL_27;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x345u, 0LL);
        }
        std::unique_ptr<CCachedVisualImage::CCachedTarget>::~unique_ptr<CCachedVisualImage::CCachedTarget>(&v23);
        return v3;
      }
      v15 = CCachedVisualImage::CCachedTarget::Update((__m128i *)v13, &v22, *((_DWORD *)this + 38), (__int64)a2);
      v3 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x335u, 0LL);
        return v3;
      }
      v11 = (__int64 *)((char *)v14 + 8);
LABEL_22:
      wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
        (__int64 *)&v24,
        v11);
LABEL_27:
      *a3 = v24;
      return v3;
    }
    std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::clear((CCachedVisualImage::CCachedTarget ***)this + 21);
    v20 = 794;
  }
LABEL_4:
  v3 = -2003304309;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, v20, 0LL);
  return v3;
}
