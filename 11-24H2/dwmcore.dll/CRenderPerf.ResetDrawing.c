/*
 * XREFs of ?ResetDrawing@CRenderPerf@@IEAAXXZ
 * Callers:
 *     ?BeginCompositionFrame@CComposition@@IEAAJXZ
 *     ?NotifyEndFrame@CRenderPerf@@QEAAXXZ
 * Callees:
 *     ?clear@?$vector_facade@W4Type@IRenderTarget@@V?$buffer_impl@W4Type@IRenderTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 */

void __fastcall CRenderPerf::ResetDrawing(CRenderPerf *this)
{
  detail::vector_facade<enum IRenderTarget::Type,detail::buffer_impl<enum IRenderTarget::Type,4,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 1);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = 0;
}
