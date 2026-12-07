/*
 * XREFs of ?LockAndRead@CDebugVisualImage@@QEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?GetRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?Print@DwmDbg@@YAXQEBDZZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDebugVisualImage::LockAndRead(CDebugVisualImage *this)
{
  const __m128i *v1; // r8
  __int64 v3; // r9
  const __m128i *v4; // rdx
  int v5; // eax
  __m128 v6; // xmm1
  int v7; // edx
  float v8; // xmm6_4
  float v9; // xmm4_4
  float v10; // xmm5_4
  float v11; // xmm2_4
  float v12; // xmm3_4
  float v13; // xmm4_4
  CDisplayManager *v14; // rcx
  float v15; // xmm7_4
  float v16; // xmm1_4
  __int64 v17; // rcx
  __int64 v18; // rax
  int RenderTargetBitmap; // eax
  struct IRenderTargetBitmap *v20; // rdi
  char *v21; // rbx
  __int64 v22; // rax
  struct IRenderTargetBitmap *v23; // [rsp+20h] [rbp-60h] BYREF
  __int128 v24; // [rsp+28h] [rbp-58h] BYREF
  __int64 v25; // [rsp+38h] [rbp-48h]
  __m128 v26; // [rsp+40h] [rbp-40h] BYREF

  v1 = (const __m128i *)*((_QWORD *)this + 22);
  v3 = *((_QWORD *)this + 17);
  v4 = v1 + 5;
  if ( v3 != v1[4].m128i_i64[1] )
  {
    v4 = (const __m128i *)(v3 + 152);
  }
  v5 = (int)CDebugVisualImage::s_renderTargetSize;
  v6 = (__m128)_mm_loadu_si128(v4);
  v7 = HIDWORD(CDebugVisualImage::s_renderTargetSize);
  v8 = v6.m128_f32[0];
  LODWORD(v9) = _mm_shuffle_ps(v6, v6, 170).m128_u32[0];
  v26 = v6;
  if ( v6.m128_f32[0] <= -3.4028235e38 && v9 >= 3.4028235e38
    || (v10 = _mm_shuffle_ps(v6, v6, 85).m128_f32[0],
        LODWORD(v11) = _mm_shuffle_ps(v6, v6, 255).m128_u32[0],
        v10 <= -3.4028235e38)
    && v11 >= 3.4028235e38 )
  {
    v8 = 0.0;
    v11 = (float)SHIDWORD(CDebugVisualImage::s_renderTargetSize);
    v10 = 0.0;
    v26.m128_u64[0] = 0LL;
    v9 = (float)(int)CDebugVisualImage::s_renderTargetSize;
    v26.m128_f32[3] = (float)SHIDWORD(CDebugVisualImage::s_renderTargetSize);
    v26.m128_f32[2] = (float)(int)CDebugVisualImage::s_renderTargetSize;
    v6 = v26;
  }
  v12 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v13 = v9 - v8;
  v14 = (CDisplayManager *)(unsigned int)CDebugVisualImage::s_renderTargetSize;
  *((__m128 *)this + 6) = v6;
  v15 = (float)v5;
  if ( v13 > (float)v5 || (float)(v11 - v10) > (float)v7 )
  {
    v16 = (float)(v11 - v10) / (float)v7;
    if ( (float)(v13 / v15) <= v16 )
    {
      v12 = 1.0 / v16;
    }
    else
    {
      v12 = 1.0 / (float)(v13 / v15);
    }
  }
  *((float *)this + 30) = v13 * v12;
  *((float *)this + 31) = (float)(v11 - v10) * v12;
  CDisplayManager::GetPrimaryAdapterLuid(v14, &v24);
  *((_QWORD *)&v24 + 1) = 0xFFFFFFFFLL;
  v25 = 0LL;
  v17 = **((_QWORD **)g_pComposition + 82);
  if ( v17 )
  {
    v18 = (*(__int64 (__fastcall **)(__int64, __m128 *))(*(_QWORD *)(v17 + 8) + 24LL))(v17 + 8, &v26);
    v24 = *(_OWORD *)v18;
    v25 = *(_QWORD *)(v18 + 16);
  }
  v23 = 0LL;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v23);
  RenderTargetBitmap = CCachedVisualImage::GetRenderTargetBitmap(
                         (struct D2D_SIZE_U *)this,
                         (const struct RenderTargetInfo *)&v24,
                         &v23);
  v20 = v23;
  if ( RenderTargetBitmap < 0 )
  {
    DwmDbg::DbgString::DbgString((char **)&v23, "0x%p", *((const void **)this + 17));
    DwmDbg::Print((DwmDbg *)"Unable to render DebugCVI with root visual %s!\n", (const char *)v23);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v23);
  }
  else
  {
    v21 = *DwmDbg::DbgString::DbgString((char **)&v26, (const struct D2D_RECT_F *)this + 6);
    DwmDbg::DbgString::DbgString((char **)&v23, "0x%p", *((const void **)this + 17));
    DwmDbg::Print(
      (DwmDbg *)"Successfully rendered DebugCVI with root visual %s and bounds [%s]!\n",
      (const char *)v23,
      v21);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v23);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v26);
    v22 = (*(__int64 (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v20 + 144LL))(v20);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 112LL))(v22, 0LL);
  }
  if ( v20 )
  {
    (*(void (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v20 + 16LL))(v20);
  }
}
