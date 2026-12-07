/*
 * XREFs of ??_GUVData@CCpuClipAntialiasSink@@QEAAPEAXI@Z
 * Callers:
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 */

CCpuClipAntialiasSink::UVData *__fastcall CCpuClipAntialiasSink::UVData::`scalar deleting destructor'(
        CCpuClipAntialiasSink::UVData *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    operator delete(v2);
  }
  operator delete(this);
  return this;
}
