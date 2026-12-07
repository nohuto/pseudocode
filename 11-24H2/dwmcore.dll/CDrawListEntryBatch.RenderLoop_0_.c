/*
 * XREFs of ??$RenderLoop@$0A@@CDrawListEntryBatch@@AEAAJAEAVCD3DBatchExecutionContext@@@Z
 * Callers:
 *     ?Render@CDrawListEntryBatch@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCRenderingEffect@@@Z
 *     ?ApplyRenderState@CBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?FillVertexAndIndexBuffers@CD3DBatchExecutionContext@@QEAAJPEAPEBQEBVCBatchCommand@@PEBVCRenderingEffect@@@Z
 *     ?Flush@CD3DBatchExecutionContext@@QEAAXW4FlushReason@@@Z
 *     ?GetRenderingEffect@CBatchCommand@@QEBAPEAVCRenderingEffect@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetRenderingEffectState@CD3DBatchExecutionContext@@QEAAJPEBVCRenderingEffect@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawListEntryBatch::RenderLoop<0>(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int32 v3; // r15d
  int v4; // r14d
  struct CRenderingEffect *v6; // rbx
  __int64 v7; // r8
  struct CBatchCommand **v8; // rdi
  struct CBatchCommand **v9; // rcx
  CBatchCommand *v10; // r12
  CBatchCommand *v11; // rcx
  volatile signed __int32 *RenderingEffect; // rax
  void (__fastcall *v13)(struct CRenderingEffect *, struct CRenderingEffect **, struct CRenderingEffect *, bool *); // rdi
  struct CRenderingEffect *v14; // rax
  signed __int32 v15; // eax
  const struct CRenderingEffect *v16; // r8
  signed __int32 v17; // eax
  struct CBatchCommand **v19; // [rsp+30h] [rbp-10h] BYREF
  struct CBatchCommand **v20; // [rsp+38h] [rbp-8h]
  bool v21; // [rsp+80h] [rbp+40h] BYREF
  struct CRenderingEffect *v22; // [rsp+90h] [rbp+50h] BYREF
  struct CRenderingEffect *v23; // [rsp+98h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v4 = 0;
  v6 = 0LL;
  v22 = 0LL;
  v7 = *(_QWORD *)(v2 + 24);
  v8 = (struct CBatchCommand **)(v7 + 8LL * *(unsigned int *)(a1 + 40));
  v9 = (struct CBatchCommand **)(v7 + 8LL * *(unsigned int *)(a1 + 44));
  v20 = v9;
  while ( 1 )
  {
    v19 = v8;
    if ( v8 == v9 )
    {
      break;
    }
    v10 = *v8;
    if ( !CBatchCommand::ApplyRenderState(
            *v8,
            (void (__fastcall ***)(CBatchOptimizer *, struct CHwLightCollectionBuffer *))a2) )
    {
      goto LABEL_17;
    }
    if ( !v6 )
    {
      CD3DBatchExecutionContext::Flush(a2, 0x80000000);
      v11 = v10;
LABEL_6:
      RenderingEffect = (volatile signed __int32 *)CBatchCommand::GetRenderingEffect(v11);
      wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=(
        (volatile signed __int32 **)&v22,
        RenderingEffect);
      v6 = v22;
      goto LABEL_11;
    }
    v11 = v10;
    if ( *(int *)(a2 + 32) < 0 )
    {
      goto LABEL_6;
    }
    v21 = *(int *)(a2 + 32) < 0;
    v13 = *(void (__fastcall **)(struct CRenderingEffect *, struct CRenderingEffect **, struct CRenderingEffect *, bool *))(*(_QWORD *)v6 + 72LL);
    v14 = CBatchCommand::GetRenderingEffect(v10);
    v13(v6, &v23, v14, &v21);
    if ( v23 != v6 )
    {
      CD3DBatchExecutionContext::Flush(a2, 0x80000000);
      wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=((__int64 *)&v22, (__int64 *)&v23);
      v6 = v22;
    }
    wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v23);
LABEL_11:
    if ( *(int *)(a2 + 32) >= 0 )
    {
      if ( v4 >= 0 )
      {
LABEL_19:
        v16 = v6;
        goto LABEL_15;
      }
    }
    else
    {
      v15 = CD3DBatchExecutionContext::SetRenderingEffectState((CD3DBatchExecutionContext *)a2, v6);
      v4 = v15;
      if ( v15 >= 0 )
      {
        goto LABEL_19;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x159u, 0LL);
    }
    v16 = 0LL;
LABEL_15:
    v17 = CD3DBatchExecutionContext::FillVertexAndIndexBuffers((CD3DBatchExecutionContext *)a2, (__m128 ***)&v19, v16);
    v3 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x160u, 0LL);
      break;
    }
    *(_DWORD *)(a2 + 32) = 0;
    v8 = v19;
LABEL_17:
    v9 = v20;
    ++v8;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(struct CRenderingEffect *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return v3;
}
