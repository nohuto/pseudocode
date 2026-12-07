/*
 * XREFs of ??1CBlurredBackdropCache@@QEAA@XZ
 * Callers:
 *     ??1CExternalEffectGraph@@MEAA@XZ
 * Callees:
 *     ??1?$vector_facade@UCachedBlur@CBlurredBackdropCache@@V?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?UnregisterBlurCache@CBackdropVisualImage@@QEAAXPEAVCBlurredBackdropCache@@@Z
 */

void __fastcall CBlurredBackdropCache::~CBlurredBackdropCache(CBackdropVisualImage ***this)
{
  CBackdropVisualImage **v1; // rbx
  CBackdropVisualImage **v3; // rdi

  v1 = *this;
  v3 = this[1];
  while ( v1 != v3 )
  {
    CBackdropVisualImage::UnregisterBlurCache(*v1, (struct CBlurredBackdropCache *)this);
    v1 += 16;
  }
  detail::vector_facade<CBlurredBackdropCache::CachedBlur,detail::buffer_impl<CBlurredBackdropCache::CachedBlur,2,1,detail::liberal_expansion_policy>>::~vector_facade<CBlurredBackdropCache::CachedBlur,detail::buffer_impl<CBlurredBackdropCache::CachedBlur,2,1,detail::liberal_expansion_policy>>((__int64 *)this);
}
