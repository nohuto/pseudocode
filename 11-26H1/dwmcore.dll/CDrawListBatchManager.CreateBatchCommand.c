/*
 * XREFs of ?CreateBatchCommand@CDrawListBatchManager@@QEAAJPEAPEAVCBatchCommand@@@Z
 * Callers:
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CDrawListBatchManager::CreateBatchCommand(CDrawListBatchManager *this, struct CBatchCommand **a2)
{
  char *v2; // rbx
  unsigned __int32 v3; // edi
  __int64 v5; // rdx
  unsigned int v6; // eax
  CBatchCommand *v8; // rax
  CBatchCommand *v9; // r14
  signed __int32 v10; // eax
  CBatchCommand *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 40;
  v3 = 0;
  if ( *((_DWORD *)this + 16) )
  {
    goto LABEL_2;
  }
  v8 = (CBatchCommand *)MIDL_user_allocate(0xB8uLL);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = 0;
    v11 = v8;
    v10 = DynArray<CBatchCommand *,0>::AddMultipleAndSet((__int64)v2, &v11, 1u);
    v3 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x160u, 0LL);
      CBatchCommand::`scalar deleting destructor'(v9);
      return v3;
    }
LABEL_2:
    v5 = (unsigned int)(*((_DWORD *)v2 + 6) - 1);
    *a2 = *(struct CBatchCommand **)(*(_QWORD *)v2 + 8 * v5);
    v6 = *((_DWORD *)v2 + 8);
    *((_DWORD *)v2 + 6) = v5;
    if ( v6 >= (unsigned int)v5 )
    {
      v6 = v5;
    }
    *((_DWORD *)v2 + 8) = v6;
    return v3;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15Eu, 0LL);
  return 2147942414LL;
}
