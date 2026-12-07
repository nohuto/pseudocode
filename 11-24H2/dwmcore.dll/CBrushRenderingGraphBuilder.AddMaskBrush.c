/*
 * XREFs of ?AddMaskBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCMaskBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??$?4U?$default_delete@VCRenderingTechniqueFragment@@@std@@$0A@@?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$emplace_back@UFragmentInput@CRenderingTechniqueFragment@@@?$vector@UFragmentInput@CRenderingTechniqueFragment@@V?$allocator@UFragmentInput@CRenderingTechniqueFragment@@@std@@@std@@QEAA?A_T$$QEAUFragmentInput@CRenderingTechniqueFragment@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCRenderingTechniqueFragment@@@std@@QEBAXPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddFragmentInput@CRenderingTechniqueFragment@@QEAAX$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@Z
 *     ?AddNamedInputToFragment@CBrushRenderingGraphBuilder@@IEAAXPEAVCRenderingTechniqueFragment@@AEBUGraphInputParameters@CBrushRenderingGraph@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CBrushRenderingGraphBuilder::AddMaskBrush(
        CBrushRenderingGraphBuilder *this,
        struct CMaskBrush *a2,
        bool a3,
        struct CRenderingTechniqueFragment **a4)
{
  struct CBrush *v4; // r15
  signed __int32 v5; // edi
  struct CBrush *v6; // rsi
  struct CRenderingTechniqueFragment *v10; // rax
  struct CRenderingTechniqueFragment *v11; // rbx
  struct CRenderingTechniqueFragment *v13; // rcx
  CRenderingTechniqueFragment *v14; // rdx
  CRenderingTechniqueFragment *v15; // [rsp+30h] [rbp-30h] BYREF
  CRenderingTechniqueFragment *v16; // [rsp+38h] [rbp-28h] BYREF
  CRenderingTechniqueFragment *v17; // [rsp+40h] [rbp-20h] BYREF
  CRenderingTechniqueFragment **v18; // [rsp+48h] [rbp-18h] BYREF
  struct CRenderingTechniqueFragment *v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h]
  CRenderingTechniqueFragment *v21; // [rsp+98h] [rbp+38h] BYREF

  v4 = (struct CBrush *)*((_QWORD *)a2 + 15);
  v5 = 0;
  v6 = (struct CBrush *)*((_QWORD *)a2 + 14);
  v15 = 0LL;
  v16 = 0LL;
  if ( *((_BYTE *)v4 + 96) )
  {
    v19 = 0LL;
    v18 = &v15;
    LOBYTE(v20) = 1;
    v5 = CBrushRenderingGraphBuilder::AddBrush(this, v4, a3, &v19);
    if ( (_BYTE)v20 )
    {
      v13 = v19;
      v14 = *v18;
      *v18 = v19;
      if ( v14 )
      {
        std::default_delete<CRenderingTechniqueFragment>::operator()((__int64)v13, v14);
      }
    }
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x164u, 0LL);
      goto LABEL_9;
    }
    v5 = 0;
  }
  if ( v6 )
  {
    v10 = (struct CRenderingTechniqueFragment *)MIDL_user_allocate(0x78uLL);
    v11 = v10;
    if ( !v10 )
    {
      v5 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x16Au, 0LL);
      goto LABEL_9;
    }
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 1) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 8) = 0LL;
    *((_QWORD *)v10 + 9) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    *((_QWORD *)v10 + 13) = 0LL;
    *((_BYTE *)v10 + 112) = a3;
    v16 = v10;
    if ( v15 )
    {
      CRenderingTechniqueFragment::AddFragmentInput((__int64)v10, &v15);
    }
    else
    {
      v20 = 0LL;
      v18 = (CRenderingTechniqueFragment **)v4;
      v19 = 0LL;
      CBrushRenderingGraphBuilder::AddNamedInputToFragment(
        this,
        v10,
        (const struct CBrushRenderingGraph::GraphInputParameters *)&v18);
    }
    v19 = 0LL;
    if ( *((_BYTE *)v6 + 96) )
    {
      v21 = 0LL;
      v18 = &v21;
      LOBYTE(v20) = 1;
      v5 = CBrushRenderingGraphBuilder::AddBrush(this, v6, a3, &v19);
      wil::details::out_param_t<std::unique_ptr<CRenderingTechniqueFragment>>::~out_param_t<std::unique_ptr<CRenderingTechniqueFragment>>((__int64)&v18);
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x17Eu, 0LL);
        std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v21);
        goto LABEL_9;
      }
      v5 = 0;
      v17 = v21;
      v21 = 0LL;
      std::vector<CRenderingTechniqueFragment::FragmentInput>::emplace_back<CRenderingTechniqueFragment::FragmentInput>(
        (__int64)v11 + 32,
        (__int64 *)&v16);
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v17);
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v21);
    }
    else
    {
      v20 = 0LL;
      v18 = (CRenderingTechniqueFragment **)v6;
      CBrushRenderingGraphBuilder::AddNamedInputToFragment(
        this,
        v11,
        (const struct CBrushRenderingGraph::GraphInputParameters *)&v18);
    }
  }
  else
  {
    std::unique_ptr<CRenderingTechniqueFragment>::operator=<std::default_delete<CRenderingTechniqueFragment>,0>(
      &v16,
      &v15);
    v11 = v16;
  }
  v16 = 0LL;
  *a4 = v11;
LABEL_9:
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v15);
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v16);
  return (unsigned int)v5;
}
