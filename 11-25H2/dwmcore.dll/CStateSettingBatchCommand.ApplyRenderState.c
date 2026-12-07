/*
 * XREFs of ?ApplyRenderState@CStateSettingBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 * Callers:
 *     ?AddRenderingCommand@CBatchOptimizer@@QEAA_N$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 * Callees:
 *     ?SetLights@CBatchOptimizer@@EEAAXPEAVCHwLightCollectionBuffer@@@Z
 *     ?SetLights@CD3DBatchExecutionContext@@EEAAXPEAVCHwLightCollectionBuffer@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CStateSettingBatchCommand::ApplyRenderState(
        CStateSettingBatchCommand *this,
        void (__fastcall ***a2)(CBatchOptimizer *this, struct CHwLightCollectionBuffer *a2))
{
  void (__fastcall **v2)(CBatchOptimizer *, struct CHwLightCollectionBuffer *); // rax
  struct CHwLightCollectionBuffer *v4; // rdx
  void (__fastcall *v5)(CBatchOptimizer *, struct CHwLightCollectionBuffer *); // rax

  v2 = *a2;
  v4 = (struct CHwLightCollectionBuffer *)*((_QWORD *)this + 1);
  v5 = *v2;
  if ( v5 == CBatchOptimizer::SetLights )
  {
    CBatchOptimizer::SetLights((CBatchOptimizer *)a2, v4);
  }
  else if ( v5 == CD3DBatchExecutionContext::SetLights )
  {
    CD3DBatchExecutionContext::SetLights((CD3DBatchExecutionContext *)a2, v4);
  }
  else
  {
    v5((CBatchOptimizer *)a2, v4);
  }
  return 0;
}
