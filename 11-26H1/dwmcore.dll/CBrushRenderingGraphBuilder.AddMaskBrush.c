/*
 * XREFs of ?AddMaskBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCMaskBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??$?4U?$default_delete@VCRenderingTechniqueFragment@@@std@@$0A@@?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$emplace_back@UFragmentInput@CRenderingTechniqueFragment@@@?$vector@UFragmentInput@CRenderingTechniqueFragment@@V?$allocator@UFragmentInput@CRenderingTechniqueFragment@@@std@@@std@@QEAAAEAUFragmentInput@CRenderingTechniqueFragment@@$$QEAU23@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCRenderingTechniqueFragment@@@std@@QEBAXPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddNamedInputToFragment@CBrushRenderingGraphBuilder@@IEAAXPEAVCRenderingTechniqueFragment@@AEBUGraphInputParameters@CBrushRenderingGraph@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CBrushRenderingGraphBuilder::AddMaskBrush(
        CBrushRenderingGraphBuilder *this,
        struct CMaskBrush *a2,
        bool a3,
        __int64 ***a4)
{
  struct CBrush *v4; // r14
  signed __int32 v5; // edi
  struct CBrush *v6; // rsi
  __int64 **v10; // rax
  __int64 **v11; // rbx
  struct CRenderingTechniqueFragment *v12; // rax
  __int64 **v13; // r14
  struct CRenderingTechniqueFragment *v15; // rcx
  CRenderingTechniqueFragment *v16; // rdx
  CRenderingTechniqueFragment *v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 **v18; // [rsp+38h] [rbp-28h] BYREF
  CRenderingTechniqueFragment **v19; // [rsp+40h] [rbp-20h] BYREF
  struct CRenderingTechniqueFragment *v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  CRenderingTechniqueFragment *v22; // [rsp+98h] [rbp+38h] BYREF

  v4 = (struct CBrush *)*((_QWORD *)a2 + 15);
  v5 = 0;
  v6 = (struct CBrush *)*((_QWORD *)a2 + 14);
  v17 = 0LL;
  v18 = 0LL;
  if ( *((_BYTE *)v4 + 96) )
  {
    v20 = 0LL;
    v19 = &v17;
    LOBYTE(v21) = 1;
    v5 = CBrushRenderingGraphBuilder::AddBrush(this, v4, a3, &v20);
    if ( (_BYTE)v21 )
    {
      v15 = v20;
      v16 = *v19;
      *v19 = v20;
      if ( v16 )
      {
        std::default_delete<CRenderingTechniqueFragment>::operator()((__int64)v15, v16);
      }
    }
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x167u, 0LL);
      goto LABEL_11;
    }
    v5 = 0;
  }
  if ( v6 )
  {
    v10 = (__int64 **)MIDL_user_allocate(0x78uLL);
    v11 = v10;
    if ( v10 )
    {
      *v10 = 0LL;
      v10[1] = 0LL;
      v10[2] = 0LL;
      v10[3] = 0LL;
      v10[4] = 0LL;
      v10[5] = 0LL;
      v10[6] = 0LL;
      v10[7] = 0LL;
      v10[8] = 0LL;
      v10[9] = 0LL;
      v10[10] = 0LL;
      v10[13] = 0LL;
      *((_BYTE *)v10 + 112) = a3;
    }
    else
    {
      v11 = 0LL;
    }
    v18 = v11;
    if ( !v11 )
    {
      v5 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x16Du, 0LL);
      goto LABEL_11;
    }
    v12 = v17;
    if ( v17 )
    {
      v13 = v11 + 4;
      v17 = 0LL;
      v20 = v12;
      std::vector<CRenderingTechniqueFragment::FragmentInput>::emplace_back<CRenderingTechniqueFragment::FragmentInput>(
        v11 + 4,
        (__int64 *)&v19);
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v20);
    }
    else
    {
      v21 = 0LL;
      v19 = (CRenderingTechniqueFragment **)v4;
      v20 = 0LL;
      CBrushRenderingGraphBuilder::AddNamedInputToFragment(
        this,
        v11,
        (const struct CBrushRenderingGraph::GraphInputParameters *)&v19);
      v13 = v11 + 4;
    }
    v20 = 0LL;
    if ( *((_BYTE *)v6 + 96) )
    {
      v22 = 0LL;
      v19 = &v22;
      LOBYTE(v21) = 1;
      v5 = CBrushRenderingGraphBuilder::AddBrush(this, v6, a3, &v20);
      wil::details::out_param_t<std::unique_ptr<CRenderingTechniqueFragment>>::~out_param_t<std::unique_ptr<CRenderingTechniqueFragment>>((__int64)&v19);
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x181u, 0LL);
        std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v22);
        goto LABEL_11;
      }
      v5 = 0;
      v20 = v22;
      v22 = 0LL;
      std::vector<CRenderingTechniqueFragment::FragmentInput>::emplace_back<CRenderingTechniqueFragment::FragmentInput>(
        v13,
        (__int64 *)&v19);
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v20);
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v22);
    }
    else
    {
      v21 = 0LL;
      v19 = (CRenderingTechniqueFragment **)v6;
      CBrushRenderingGraphBuilder::AddNamedInputToFragment(
        this,
        v11,
        (const struct CBrushRenderingGraph::GraphInputParameters *)&v19);
    }
  }
  else
  {
    std::unique_ptr<CRenderingTechniqueFragment>::operator=<std::default_delete<CRenderingTechniqueFragment>,0>(
      (CRenderingTechniqueFragment **)&v18,
      &v17);
    v11 = v18;
  }
  v18 = 0LL;
  *a4 = v11;
LABEL_11:
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v17);
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>((CRenderingTechniqueFragment **)&v18);
  return (unsigned int)v5;
}
