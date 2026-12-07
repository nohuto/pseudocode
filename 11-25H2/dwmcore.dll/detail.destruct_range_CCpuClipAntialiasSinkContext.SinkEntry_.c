/*
 * XREFs of ??$destruct_range@USinkEntry@CCpuClipAntialiasSinkContext@@@detail@@YAXPEAUSinkEntry@CCpuClipAntialiasSinkContext@@0@Z
 * Callers:
 *     ??$emplace_back@$$V@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callees:
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ?clear@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall detail::destruct_range<CCpuClipAntialiasSinkContext::SinkEntry>(void **a1, void **a2)
{
  void **v3; // rdi
  int result; // eax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::clear((__int64)(v3 + 1));
      result = detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>(v3 + 1);
      if ( *v3 )
      {
        result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)*v3 + 8LL))(*v3);
      }
      v3 += 54;
    }
    while ( v3 != a2 );
  }
  return result;
}
