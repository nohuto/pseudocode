/*
 * XREFs of ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 * Callers:
 *     ?CreateBatchCommand@CDrawListBatchManager@@QEAAJPEAPEAVCBatchCommand@@@Z
 *     ?Flush@CBatchOptimizer@@QEAAXXZ
 *     ?FlushBottomLayer@CBatchOptimizer@@AEAAXXZ
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memcpy_0
 */

__int64 __fastcall DynArray<CBatchCommand *,0>::AddMultipleAndSet(__int64 a1, void *a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned int v6; // edi
  __int64 result; // rax
  signed __int32 v8; // eax
  unsigned __int32 v9; // edi
  void *Src; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(unsigned int *)(a1 + 24);
  v6 = v3 + a3;
  if ( (unsigned int)v3 + a3 < (unsigned int)v3 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    return 2147942934LL;
  }
  else if ( v6 > *(_DWORD *)(a1 + 20) )
  {
    Src = a2;
    v8 = DynArrayImpl<0>::Grow(a1, 8u, a3, 0, (unsigned __int64 *)&Src);
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xC0u, 0LL);
    }
    else
    {
      memcpy_0((void *)(*(_QWORD *)a1 + (unsigned int)(8 * *(_DWORD *)(a1 + 24))), Src, 8 * a3);
      *(_DWORD *)(a1 + 24) += a3;
    }
    return v9;
  }
  else
  {
    memcpy_0((void *)(*(_QWORD *)a1 + 8 * v3), a2, 8LL * a3);
    result = 0LL;
    *(_DWORD *)(a1 + 24) = v6;
  }
  return result;
}
