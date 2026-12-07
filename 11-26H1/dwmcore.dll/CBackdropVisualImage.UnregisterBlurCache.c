/*
 * XREFs of ?UnregisterBlurCache@CBackdropVisualImage@@QEAAXPEAVCBlurredBackdropCache@@@Z
 * Callers:
 *     ??1CBlurredBackdropCache@@QEAA@XZ
 * Callees:
 *     ?begin@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCResource@@@2@XZ
 *     ?clear_region@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@@detail@@IEAAX_K0@Z
 *     ?end@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCBlurredBackdropCache@@@2@XZ
 */

void __fastcall CBackdropVisualImage::UnregisterBlurCache(CBackdropVisualImage *this, struct CBlurredBackdropCache *a2)
{
  __int64 *v2; // rsi
  struct CBlurredBackdropCache ***v4; // rdi
  unsigned __int64 *v5; // rax
  struct CBlurredBackdropCache **i; // rbx
  unsigned __int64 *v7; // rax
  unsigned __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = (__int64 *)((char *)this + 1688);
  v4 = (struct CBlurredBackdropCache ***)detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::end(
                                           (_QWORD *)this + 211,
                                           &v8);
  v5 = detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::begin(v2, &v9);
  for ( i = (struct CBlurredBackdropCache **)*v5; i != *v4 && *i != a2; ++i )
  {
    ;
  }
  *v5 = (unsigned __int64)i;
  if ( i != (struct CBlurredBackdropCache **)*detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::end(
                                                v2,
                                                &v8) )
  {
    v7 = detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::begin(v2, &v8);
    detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::clear_region(
      v2,
      (__int64)((__int64)i - *v7) >> 3,
      1LL);
    detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::begin(v2, &v8);
  }
}
