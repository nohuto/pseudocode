/*
 * XREFs of ?RegisterBlurCache@CBackdropVisualImage@@QEAAXPEAVCBlurredBackdropCache@@@Z
 * Callers:
 *     ?UpdateCachedBlur@CBlurredBackdropCache@@QEAAXPEAVCBackdropVisualImage@@PEBXAEBUEffectInput@@@Z
 * Callees:
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?last@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?reserve_region@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@@detail@@IEAAPEAPEAVCBlurredBackdropCache@@_K0@Z
 */

void __fastcall CBackdropVisualImage::RegisterBlurCache(CBackdropVisualImage *this, struct CBlurredBackdropCache *a2)
{
  __int64 *v2; // rsi
  unsigned __int64 v4; // rdi
  struct CBlurredBackdropCache **i; // rbx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  void *v8; // r8

  v2 = (__int64 *)((char *)this + 2120);
  v4 = detail::pointer_buffer_impl<CBlurredBackdropCache *>::last((_QWORD *)this + 265);
  for ( i = (struct CBlurredBackdropCache **)detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(v2);
        i != (struct CBlurredBackdropCache **)v4 && *i != a2;
        ++i )
  {
    ;
  }
  if ( i == (struct CBlurredBackdropCache **)detail::pointer_buffer_impl<CBlurredBackdropCache *>::last(v2) )
  {
    v6 = detail::pointer_buffer_impl<CBlurredBackdropCache *>::last(v2);
    v7 = detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(v2);
    *(_QWORD *)detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *>>::reserve_region(
                 v2,
                 (__int64)(v6 - v7) >> 3,
                 v8) = a2;
    detail::pointer_buffer_impl<CBlurredBackdropCache *>::first(v2);
  }
}
