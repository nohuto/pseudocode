/*
 * XREFs of ?AppendRenderCommand@CDrawListEntryBatch@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 * Callers:
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ?_Growmap@?$deque@PEAVCMegaRectBatchCommand@@V?$allocator@PEAVCMegaRectBatchCommand@@@std@@@std@@AEAAX_K@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRenderingCommand@CBatchOptimizer@@QEAA_N$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDrawListEntryBatch::AppendRenderCommand(
        _QWORD *a1,
        __int64 (__fastcall *a2)(CMILRefCountImpl *this))
{
  unsigned __int32 v2; // ebx
  _DWORD *v3; // r8
  __int64 v5; // rax
  _DWORD *v6; // rdi
  CBatchOptimizer *v8; // rcx
  _DWORD *v9; // rsi
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rbp
  __int64 v15; // rdx
  unsigned __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // r10
  unsigned int v19; // eax
  unsigned int v20; // edx
  signed __int32 v21; // r14d
  unsigned int v22; // eax
  unsigned int v23; // r15d
  _DWORD *v24; // [rsp+50h] [rbp+8h] BYREF

  ++dword_18044CC18;
  v2 = 0;
  v3 = *(_DWORD **)a2;
  v5 = a1[2];
  v6 = *(_DWORD **)a2;
  v8 = *(CBatchOptimizer **)(v5 + 160);
  if ( **(_DWORD **)a2 != 4 )
  {
    v6 = 0LL;
  }
  if ( v8 )
  {
    v9 = 0LL;
    if ( CBatchOptimizer::AddRenderingCommand(v8, a2) )
    {
      v9 = v6;
    }
    goto LABEL_6;
  }
  v18 = v5 + 24;
  v24 = *(_DWORD **)a2;
  v19 = *(_DWORD *)(v5 + 48);
  v20 = v19 + 1;
  if ( v19 + 1 < v19 )
  {
    v21 = -2147024362;
    v22 = 181;
    v23 = -2147024362;
    goto LABEL_25;
  }
  v21 = 0;
  if ( v20 > *(_DWORD *)(v18 + 20) )
  {
    v21 = DynArrayImpl<0>::AddMultipleAndSet(v18, 8u, 1, &v24);
    v23 = v21;
    if ( v21 >= 0 )
    {
      goto LABEL_21;
    }
    v22 = 192;
LABEL_25:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, v22, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x90u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x84u, 0LL);
    return v23;
  }
  *(_QWORD *)(*(_QWORD *)v18 + 8LL * v19) = v3;
  *(_DWORD *)(v18 + 24) = v20;
LABEL_21:
  *(_QWORD *)a2 = 0LL;
  v2 = v21;
  v9 = v6;
LABEL_6:
  if ( v9 )
  {
    v11 = a1 + 16;
    if ( v9[21] == 5 )
    {
      v12 = a1[22];
      if ( v12 )
      {
        v14 = a1 + 20;
      }
      else
      {
        v13 = a1[20];
        v14 = a1 + 20;
        v11[5] = v13;
      }
      v11[6] = v12 + 1;
    }
    else
    {
      v14 = a1 + 20;
    }
    if ( ((*((_BYTE *)v11 + 24) + (unsigned __int8)*v14) & 1) == 0 && v11[2] <= (unsigned __int64)(*v14 + 2LL) >> 1 )
    {
      std::deque<CMegaRectBatchCommand *>::_Growmap(v11);
    }
    v15 = v11[2];
    v11[3] &= 2 * v15 - 1;
    v16 = *v14 + v11[3];
    v17 = 8 * ((v16 >> 1) & (v15 - 1));
    if ( !*(_QWORD *)(v17 + v11[1]) )
    {
      *(_QWORD *)(v17 + v11[1]) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
    }
    *(_QWORD *)(*(_QWORD *)(v17 + v11[1]) + 8 * (v16 & 1)) = v9;
    ++*v14;
  }
  return v2;
}
