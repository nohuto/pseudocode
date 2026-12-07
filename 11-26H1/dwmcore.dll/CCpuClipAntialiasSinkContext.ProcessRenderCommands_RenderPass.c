/*
 * XREFs of ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 * Callers:
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??1?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@QEAA@XZ
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ??R?$default_delete@VCBatchCommand@@@std@@QEBAXPEAVCBatchCommand@@@Z
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?CreateBatchCommand@CDrawListBatchManager@@QEAAJPEAPEAVCBatchCommand@@@Z
 *     ?InitializeForRendering@CBatchCommand@@QEAAXPEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubmitRenderCommand@CD2DContext@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@PEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCpuClipAntialiasSinkContext::ProcessRenderCommands_RenderPass(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 **a4)
{
  __int64 v4; // rdi
  CDrawingContext *v6; // r14
  __int64 v7; // r15
  int v8; // eax
  unsigned int v9; // ebx
  __int64 *v10; // rbx
  __int64 v11; // r13
  __int64 v12; // r12
  unsigned int v13; // edi
  CBatchCommand *v14; // rcx
  CBatchCommand *v15; // rcx
  int v16; // eax
  __int64 v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-20h]
  struct CBatchCommand *v20; // [rsp+40h] [rbp-10h] BYREF
  char v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  CBatchCommand *v24; // [rsp+98h] [rbp+48h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+58h]

  v4 = *(_QWORD *)(a2 + 32);
  v6 = (CDrawingContext *)a2;
  v25 = v4;
  v7 = *(_QWORD *)(a1 + 16) + 432LL * a3;
  if ( !a4[1] )
  {
    return 0LL;
  }
  LOBYTE(a2) = 1;
  v8 = CDrawingContext::ApplyRenderStateInternal(v6, a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = *a4;
    while ( 1 )
    {
      do
      {
        v10 = (__int64 *)*v10;
        if ( v10 == *a4 )
        {
          return 0LL;
        }
        v11 = *(_QWORD *)(v7 + 8);
        v12 = 5LL * *((unsigned int *)v10 + 4);
        v19 = *(_QWORD *)(v11 + 40LL * *((unsigned int *)v10 + 4));
      }
      while ( (*(int (__fastcall **)(_QWORD, CDrawingContext *))(**(_QWORD **)(v19 + 24) + 48LL))(
                *(_QWORD *)(v19 + 24),
                v6) < 0 );
      v24 = 0LL;
      v20 = 0LL;
      v21 = 1;
      v13 = CDrawListBatchManager::CreateBatchCommand((CDrawListBatchManager *)(v4 + 24), &v20);
      if ( v21 )
      {
        v14 = v24;
        v24 = v20;
        if ( v14 )
        {
          CBatchCommand::`scalar deleting destructor'(v14);
        }
      }
      if ( (v13 & 0x80000000) != 0 )
      {
        break;
      }
      CBatchCommand::InitializeForRendering(
        (__int64)v24,
        (_BYTE *)v19,
        *(_DWORD *)(v11 + 8 * v12 + 12),
        *(float *)(v11 + 8 * v12 + 8),
        a1 + 904,
        0);
      v15 = v24;
      *((_DWORD *)v24 + 24) = 0;
      *(_QWORD *)((char *)v15 + 100) = *(__int64 *)((char *)v10 + 20);
      *((_DWORD *)v15 + 27) = *((_DWORD *)v10 + 7);
      *((_OWORD *)v15 + 7) = *(_OWORD *)(a1 + 904);
      *((_OWORD *)v15 + 8) = *(_OWORD *)(a1 + 920);
      *((_OWORD *)v15 + 9) = *(_OWORD *)(a1 + 936);
      *((_OWORD *)v15 + 10) = *(_OWORD *)(a1 + 952);
      *((_DWORD *)v15 + 44) = *(_DWORD *)(a1 + 968);
      v16 = CD2DContext::SubmitRenderCommand(
              (CD2DContext *)(v25 + 16),
              (int **)&v24,
              *(struct CHwLightCollectionBuffer **)(v11 + 8 * v12 + 16),
              *(struct ClipPlaneInfoRef **)(v11 + 8 * v12 + 24));
      v13 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          536LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
          (const char *)(unsigned int)v16);
        if ( v24 )
        {
          std::default_delete<CBatchCommand>::operator()(v18, v24);
        }
        return v13;
      }
      if ( v24 )
      {
        CBatchCommand::`scalar deleting destructor'(v24);
      }
      v4 = v25;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      520LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
      (const char *)v13);
    std::unique_ptr<CBatchCommand>::~unique_ptr<CBatchCommand>(&v24);
    return v13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    501LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassinkcontext.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
