/*
 * XREFs of ?ApplyRenderState@CBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 * Callers:
 *     ??$RenderLoop@$0A@@CDrawListEntryBatch@@AEAAJAEAVCD3DBatchExecutionContext@@@Z
 *     ?AddStateSettingCommand@CBatchOptimizer@@QEAAX$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 * Callees:
 *     ?ApplyRenderState@CRenderingBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?Flush@CD3DBatchExecutionContext@@QEAAXW4FlushReason@@@Z
 *     ?SetBlendMode@CD3DBatchExecutionContext@@EEAAXW4Enum@BlendMode@@@Z
 *     ?SetLights@CBatchOptimizer@@EEAAXPEAVCHwLightCollectionBuffer@@@Z
 *     ?SetLights@CD3DBatchExecutionContext@@EEAAXPEAVCHwLightCollectionBuffer@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

char __fastcall CBatchCommand::ApplyRenderState(
        CBatchCommand *this,
        void (__fastcall ***a2)(CBatchOptimizer *this, struct CHwLightCollectionBuffer *a2))
{
  __int64 v4; // rsi
  void (__fastcall *v5)(CBatchOptimizer *, struct CHwLightCollectionBuffer *); // rax
  struct CHwLightCollectionBuffer *v6; // rdx
  int v8; // edx
  __int64 (__fastcall *v9)(__int64, int); // rax
  unsigned __int8 v10; // si
  void (__fastcall *v11)(CBatchOptimizer *, struct CHwLightCollectionBuffer *); // rax
  void (__fastcall *v12)(CD3DBatchExecutionContext *__hidden, const struct CGroupBatchCommand *); // rax
  void (__fastcall **v13)(CBatchOptimizer *, struct CHwLightCollectionBuffer *); // rax
  struct CHwLightCollectionBuffer *v14; // rdx
  void (__fastcall *v15)(CBatchOptimizer *, struct CHwLightCollectionBuffer *); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *(_DWORD *)this )
  {
    case 1:
LABEL_2:
      v4 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL);
      v5 = (*a2)[1];
      if ( *((_BYTE *)this + 92) )
      {
        v5((CBatchOptimizer *)a2, (struct CHwLightCollectionBuffer *)24);
        LOBYTE(v6) = 2;
      }
      else
      {
        v5((CBatchOptimizer *)a2, (struct CHwLightCollectionBuffer *)*((unsigned int *)this + 21));
        v6 = (struct CHwLightCollectionBuffer *)*(unsigned __int8 *)(v4 + 80);
      }
      (*a2)[3]((CBatchOptimizer *)a2, v6);
      return 1;
    case 2:
      v13 = *a2;
      v14 = (struct CHwLightCollectionBuffer *)*((_QWORD *)this + 1);
      v15 = *v13;
      if ( v15 == CBatchOptimizer::SetLights )
      {
        CBatchOptimizer::SetLights((CBatchOptimizer *)a2, v14);
        return 0;
      }
      else
      {
        if ( v15 != CD3DBatchExecutionContext::SetLights )
        {
          v15((CBatchOptimizer *)a2, v14);
          return 0;
        }
        CD3DBatchExecutionContext::SetLights((CD3DBatchExecutionContext *)a2, v14);
        return 0;
      }
    case 3:
      v8 = *((_DWORD *)this + 4);
      if ( v8 != 24 )
      {
        v9 = (__int64 (__fastcall *)(__int64, int))(*a2)[1];
        if ( v9 == CD3DBatchExecutionContext::SetBlendMode )
        {
          CD3DBatchExecutionContext::SetBlendMode((__int64)a2, v8);
        }
        else
        {
          ((void (__fastcall *)(void (__fastcall ***)(CBatchOptimizer *, struct CHwLightCollectionBuffer *)))v9)(a2);
        }
      }
      v10 = *((_BYTE *)this + 20);
      if ( v10 != 2 )
      {
        v11 = (*a2)[3];
        if ( (char *)v11 == (char *)&CD3DBatchExecutionContext::SetDrawMethod )
        {
          if ( v10 != *((_BYTE *)a2 + 74) )
          {
            CD3DBatchExecutionContext::Flush((__int64)a2, 512);
            *((_BYTE *)a2 + 74) = v10;
          }
        }
        else
        {
          v11((CBatchOptimizer *)a2, (struct CHwLightCollectionBuffer *)v10);
        }
      }
      v12 = (*a2)[2];
      if ( v12 != CD3DBatchExecutionContext::SetStateGroup )
      {
        v12((CD3DBatchExecutionContext *)a2, this);
        return 1;
      }
      a2[6] = (void (__fastcall **)(CBatchOptimizer *, struct CHwLightCollectionBuffer *))this;
      return 1;
    case 4:
      if ( **((_DWORD **)this + 12) )
      {
        goto LABEL_2;
      }
      return 0;
    case 5:
      return CRenderingBatchCommand::ApplyRenderState(this, (struct IDrawListStateSink *)a2);
    default:
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
}
