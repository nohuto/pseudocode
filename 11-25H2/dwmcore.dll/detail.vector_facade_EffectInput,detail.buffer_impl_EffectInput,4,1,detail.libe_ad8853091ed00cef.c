/*
 * XREFs of ??1?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 * Callers:
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?clear@?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 */

void __fastcall detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::~vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>(
        void **a1)
{
  void *v2; // rcx
  bool v3; // zf

  detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::clear((__int64)a1);
  v2 = *a1;
  v3 = *a1 == a1 + 3;
  *a1 = 0LL;
  if ( v3 )
  {
    v2 = 0LL;
  }
  operator delete(v2);
}
