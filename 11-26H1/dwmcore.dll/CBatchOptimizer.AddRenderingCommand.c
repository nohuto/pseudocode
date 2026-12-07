/*
 * XREFs of ?AddRenderingCommand@CBatchOptimizer@@QEAA_N$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 * Callers:
 *     ?SubmitRenderCommand@CD2DContext@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@PEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 * Callees:
 *     ?AppendEntryToLayer@CBatchOptimizer@@AEAAXHAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@$$QEAV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?AppendLayer@CBatchOptimizer@@AEAAXXZ
 *     ?ApplyRenderState@CBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?CanTunnelToLayer@CBatchOptimizer@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@HPEAH@Z
 *     ?GetRenderingEffect@CRenderingBatchCommand@@QEBAPEAVCRenderingEffect@@XZ
 *     ?GetWorldBounds@CRenderingBatchCommand@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MatchEffectToHomogeneousLayer@CBatchOptimizer@@CA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@AEBUSharedStateLayer@@PEAVCRenderingEffect@@@Z
 *     ?MatchStateToHomogeneousLayer@CBatchOptimizer@@CA_NAEBUSharedStateLayer@@AEBUStateBlock@2@@Z
 *     ?ReturnBatchCommand@CDrawListBatchManager@@QEAAX$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?TryMergeOneLayer@CBatchOptimizer@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CBatchOptimizer::AddRenderingCommand(CBatchOptimizer *this, int **a2)
{
  __int64 v2; // r12
  int *v6; // r13
  int v7; // esi
  int v8; // edi
  int *i; // rdx
  char *v10; // r14
  char v11; // r8
  struct CRenderingEffect *RenderingEffect; // rax
  __int64 *matched; // rax
  __int64 v14; // rcx
  __int64 v15; // r13
  struct CRenderingEffect *v16; // rax
  int v17; // ecx
  __int128 v18; // [rsp+30h] [rbp-18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+50h] BYREF
  int *v20; // [rsp+A0h] [rbp+58h]
  __int64 v21; // [rsp+A8h] [rbp+60h] BYREF

  v2 = 0LL;
  if ( !*((_DWORD *)this + 8) )
  {
    CBatchOptimizer::AppendLayer(this);
  }
  if ( !CBatchCommand::ApplyRenderState((CBatchCommand *)*a2, this) )
  {
    CDrawListBatchManager::ReturnBatchCommand(*((_QWORD *)this + 1), a2);
    return 0;
  }
  v6 = *a2;
  v20 = v6;
  v18 = 0LL;
  CRenderingBatchCommand::GetWorldBounds((__int64)v6, (__int64)&v18);
  v7 = *((_DWORD *)this + 8);
  v8 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v8 == v7 )
      {
        goto LABEL_28;
      }
      for ( i = (int *)((char *)this + 4 * v8 + 48); *((_DWORD *)this + 130 * *i + 26); ++i )
      {
        ++v8;
      }
      LODWORD(v19) = v8;
      v10 = (char *)this + 520 * *((int *)this + v8 + 12);
      if ( CBatchOptimizer::MatchStateToHomogeneousLayer(
             (const struct SharedStateLayer *)(v10 + 80),
             (CBatchOptimizer *)((char *)this + 16)) )
      {
        break;
      }
LABEL_24:
      ++v8;
    }
    if ( !v11 )
    {
      break;
    }
    if ( CBatchOptimizer::CanTunnelToLayer((__int64)this, (float *)&v18, v7, &v19) )
    {
      v8 = v19;
      break;
    }
    v17 = *((_DWORD *)this + 8);
    v8 = v19;
    if ( (_DWORD)v19 == v17 - 1
      && *((_BYTE *)this + 4240)
      && v17 == 8
      && *((_DWORD *)this + 130 * *((int *)this + (int)v19 + 12) + 25) == 1
      && CBatchOptimizer::TryMergeOneLayer(this) )
    {
      v7 = *((_DWORD *)this + 8);
      v8 = v7 - 1;
    }
  }
  RenderingEffect = CRenderingBatchCommand::GetRenderingEffect((CRenderingBatchCommand *)v6);
  matched = CBatchOptimizer::MatchEffectToHomogeneousLayer(
              &v21,
              (__int64)(v10 + 80),
              (void (__fastcall ***)(_QWORD))RenderingEffect);
  v14 = v2;
  v15 = *matched;
  v19 = v15;
  v2 = v15;
  *matched = 0LL;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  }
  if ( v21 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  }
  if ( !v15 )
  {
    v6 = v20;
    goto LABEL_24;
  }
  if ( !*((_DWORD *)v10 + 25) )
  {
    *((_DWORD *)v10 + 22) = *((_DWORD *)this + 6);
    v10[92] = *((_BYTE *)this + 28);
  }
  if ( v8 == v7 )
  {
    v6 = v20;
LABEL_28:
    v16 = CRenderingBatchCommand::GetRenderingEffect((CRenderingBatchCommand *)v6);
    v19 = (__int64)v16;
    if ( v16 )
    {
      (**(void (__fastcall ***)(struct CRenderingEffect *))v16)(v16);
    }
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    }
    CBatchOptimizer::AppendLayer(this);
    v8 = *((_DWORD *)this + 8) - 1;
  }
  CBatchOptimizer::AppendEntryToLayer(this, v8, &v18, (__int64 *)a2, &v19);
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
  }
  return 1;
}
