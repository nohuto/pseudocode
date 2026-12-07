/*
 * XREFs of ?UpdateCachedBlur@CBlurredBackdropCache@@QEAAXPEAVCBackdropVisualImage@@PEBXAEBUEffectInput@@@Z
 * Callers:
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEBUD2D_SIZE_F@@PEAU3@@Z
 * Callees:
 *     ??$construct@UEffectInput@@U1@@detail@@YAPEAUEffectInput@@PEAU1@$$QEAU1@@Z
 *     ??$emplace_back@PEAVCBackdropVisualImage@@PEBXUEffectInput@@@?$vector_facade@UCachedBlur@CBlurredBackdropCache@@V?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXPEAVCBackdropVisualImage@@PEBXUEffectInput@@@Z
 *     ??4EffectInput@@QEAAAEAU0@AEBU0@@Z
 *     ?RegisterBlurCache@CBackdropVisualImage@@QEAAXPEAVCBlurredBackdropCache@@@Z
 */

void __fastcall CBlurredBackdropCache::UpdateCachedBlur(
        CBlurredBackdropCache *this,
        struct CBackdropVisualImage *a2,
        const void *a3,
        const struct EffectInput *a4)
{
  __int64 v4; // rbx
  __int64 v9; // rsi
  CDrawListBitmap *v10; // rax
  _BYTE v11[112]; // [rsp+20h] [rbp-88h] BYREF

  v4 = *(_QWORD *)this;
  v9 = 0LL;
  while ( v4 != *((_QWORD *)this + 1) )
  {
    if ( a2 == *(struct CBackdropVisualImage **)v4 && a3 == *(const void **)(v4 + 8) )
    {
      v9 = v4;
      EffectInput::operator=(v4 + 16, (__int64)a4);
    }
    v4 += 128LL;
  }
  if ( !v9 )
  {
    v10 = (CDrawListBitmap *)detail::construct<EffectInput,EffectInput>((__int64)v11, (__int64)a4);
    detail::vector_facade<CBlurredBackdropCache::CachedBlur,detail::buffer_impl<CBlurredBackdropCache::CachedBlur,2,1,detail::liberal_expansion_policy>>::emplace_back<CBackdropVisualImage *,void const *,EffectInput>(
      (__int64 *)this,
      (__int64)a2,
      (__int64)a3,
      v10);
    CBackdropVisualImage::RegisterBlurCache(a2, this);
  }
}
