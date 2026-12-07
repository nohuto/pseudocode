/*
 * XREFs of ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??$?4U?$default_delete@VCRenderingTechniqueFragment@@@std@@$0A@@?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@USubgraphOutput@CBrushRenderingGraphBuilder@@@std@@@std@@YAXPEAUSubgraphOutput@CBrushRenderingGraphBuilder@@QEAU12@AEAV?$allocator@USubgraphOutput@CBrushRenderingGraphBuilder@@@0@@Z
 *     ??$_Emplace_reallocate@UFragmentInput@CRenderingTechniqueFragment@@@?$vector@UFragmentInput@CRenderingTechniqueFragment@@V?$allocator@UFragmentInput@CRenderingTechniqueFragment@@@std@@@std@@AEAAPEAUFragmentInput@CRenderingTechniqueFragment@@QEAU23@$$QEAU23@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@USubgraphOutput@CBrushRenderingGraphBuilder@@V?$allocator@USubgraphOutput@CBrushRenderingGraphBuilder@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??0CRenderingTechniqueFragment@@QEAA@PEAUIEffectInstance@Composition@UI@Windows@@PEAVCShaderCache@@IW4Enum@CompiledEffectSubgraphFlags@234@_N@Z
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCRenderingTechniqueFragment@@@std@@QEBAXPEAVCRenderingTechniqueFragment@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddIntermediateInput@CRenderingTechniqueFragment@@QEAAXI@Z
 *     ?AddNamedInputToFragment@CBrushRenderingGraphBuilder@@IEAAXPEAVCRenderingTechniqueFragment@@AEBUGraphInputParameters@CBrushRenderingGraph@@@Z
 *     ?CheckFragmentSize@CBrushRenderingGraphBuilder@@IEAAJPEAVCRenderingTechniqueFragment@@@Z
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 *     ?GetCompiledEffectNoRef@CCompiledEffectTemplate@@QEBAPEBUICompiledEffect@Composition@UI@Windows@@XZ
 *     ?GetInput@CEffectBrush@@QEBAPEAVCBrush@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CBrushRenderingGraphBuilder::AddEffectBrush(
        CBrushRenderingGraphBuilder *this,
        struct CEffectBrush *a2,
        char a3,
        struct CRenderingTechniqueFragment **a4)
{
  CCompiledEffectTemplate *v4; // rbx
  struct CRenderingTechniqueFragment *v6; // r12
  __int64 v7; // rsi
  const struct Windows::UI::Composition::ICompiledEffect *CompiledEffectNoRef; // rax
  __int64 v9; // rbx
  const struct Windows::UI::Composition::ICompiledEffect *v10; // r13
  _TP_WORK *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rsi
  unsigned int v14; // edi
  _QWORD *v15; // r15
  unsigned int v16; // r14d
  int v17; // ebx
  char v18; // di
  void *v19; // rax
  __int64 v20; // rcx
  CRenderingTechniqueFragment *v21; // rdi
  unsigned int v22; // eax
  unsigned int i; // r13d
  unsigned int v24; // eax
  __int64 v25; // r8
  const char *v26; // r9
  unsigned int v27; // ebx
  struct CBrush *Input; // rax
  struct CBrush *v29; // r12
  bool v30; // r8
  signed __int32 v31; // ebx
  __int64 v32; // rcx
  CRenderingTechniqueFragment *v33; // rdx
  CRenderingTechniqueFragment *v34; // rcx
  __int64 *v35; // rdx
  CRenderingTechniqueFragment **v36; // rcx
  DWORD v37; // r9d
  int v39; // eax
  CRenderingTechniqueFragment **v40; // rcx
  int v41; // edx
  __int64 v42; // r8
  __int64 *v43; // rdx
  char v44; // al
  CRenderingTechniqueFragment **v45; // rcx
  unsigned int v46; // [rsp+28h] [rbp-B9h]
  char v47; // [rsp+38h] [rbp-A9h] BYREF
  char v48; // [rsp+39h] [rbp-A8h]
  int v49; // [rsp+3Ch] [rbp-A5h] BYREF
  unsigned int v50; // [rsp+40h] [rbp-A1h]
  unsigned int v51; // [rsp+44h] [rbp-9Dh]
  CRenderingTechniqueFragment *v52; // [rsp+48h] [rbp-99h] BYREF
  CRenderingTechniqueFragment *v53; // [rsp+50h] [rbp-91h] BYREF
  CRenderingTechniqueFragment **v54; // [rsp+58h] [rbp-89h] BYREF
  struct CRenderingTechniqueFragment *v55[2]; // [rsp+60h] [rbp-81h] BYREF
  int v56; // [rsp+70h] [rbp-71h]
  const struct Windows::UI::Composition::ICompiledEffect *v57; // [rsp+78h] [rbp-69h]
  struct CRenderingTechniqueFragment *v58; // [rsp+80h] [rbp-61h]
  __int64 v59; // [rsp+88h] [rbp-59h] BYREF
  __int64 v60; // [rsp+90h] [rbp-51h] BYREF
  __int64 v61; // [rsp+98h] [rbp-49h] BYREF
  CRenderingTechniqueFragment *v62; // [rsp+A0h] [rbp-41h] BYREF
  __int128 v63; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-29h]
  __int64 v65; // [rsp+C0h] [rbp-21h]
  __int64 v66; // [rsp+C8h] [rbp-19h]
  int v67; // [rsp+D8h] [rbp-9h]
  CRenderingTechniqueFragment *v68; // [rsp+E0h] [rbp-1h] BYREF
  int v69; // [rsp+E8h] [rbp+7h]
  CRenderingTechniqueFragment *v70[9]; // [rsp+F0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v4 = (CCompiledEffectTemplate *)*((_QWORD *)a2 + 14);
  v6 = 0LL;
  v7 = *(_QWORD *)(*((_QWORD *)v4 + 10) + 56LL);
  v66 = v7;
  CompiledEffectNoRef = CCompiledEffectTemplate::GetCompiledEffectNoRef(v4);
  v9 = *((_QWORD *)v4 + 10);
  v10 = CompiledEffectNoRef;
  v57 = CompiledEffectNoRef;
  v11 = *(_TP_WORK **)(v9 + 64);
  if ( v11 )
  {
    WaitForThreadpoolWorkCallbacks(v11, 0);
    CloseThreadpoolWork(*(PTP_WORK *)(v9 + 64));
    *(_QWORD *)(v9 + 64) = 0LL;
  }
  v65 = *(_QWORD *)(v9 + 80);
  v58 = (struct CRenderingTechniqueFragment *)*((_QWORD *)a2 + 16);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
  v13 = 0LL;
  v51 = v12;
  v64 = 0LL;
  v63 = 0LL;
  v14 = v12 - 1;
  v50 = v12 - 1;
  if ( v12 != 1 )
  {
    std::vector<CBrushRenderingGraphBuilder::SubgraphOutput>::_Resize_reallocate<std::_Value_init_tag>(
      (__int64 *)&v63,
      v12 - 1);
    v12 = v51;
    v13 = v64;
  }
  v15 = (_QWORD *)v63;
  v16 = 0;
LABEL_6:
  if ( v16 >= v12 )
  {
    v53 = 0LL;
    *a4 = v6;
    v31 = 0;
    goto LABEL_39;
  }
  v17 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD))(*(_QWORD *)v10 + 40LL))(
          v10,
          v16);
  v56 = v17 & 8;
  v18 = a3 && (v16 == v14 || (v17 & 8) != 0);
  v48 = v18;
  v19 = MIDL_user_allocate(0x78uLL);
  if ( v19 )
  {
    v21 = (CRenderingTechniqueFragment *)CRenderingTechniqueFragment::CRenderingTechniqueFragment(
                                           (__int64)v19,
                                           (__int64)v58,
                                           v65,
                                           v16,
                                           v17,
                                           v18);
  }
  else
  {
    v21 = 0LL;
  }
  v53 = v21;
  if ( v6 )
  {
    std::default_delete<CRenderingTechniqueFragment>::operator()(v20, v6);
  }
  if ( !v21 )
  {
    v31 = -2147024882;
    v37 = -2147024882;
    v46 = 234;
    goto LABEL_37;
  }
  v22 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD))(*(_QWORD *)v10 + 32LL))(
          v10,
          v16);
  v49 = v22;
  for ( i = 0; ; ++i )
  {
    if ( i >= v22 )
    {
      if ( v16 == v50 )
      {
        v6 = v21;
LABEL_24:
        v10 = v57;
        ++v16;
        v14 = v50;
        v12 = v51;
        goto LABEL_6;
      }
      v39 = CBrushRenderingGraphBuilder::CheckFragmentSize(this, v21);
      v31 = v39;
      if ( v39 < 0 )
      {
        v46 = 312;
      }
      else
      {
        if ( v56 )
        {
          v45 = (CRenderingTechniqueFragment **)&v15[2 * v16];
          v69 = -1;
          v6 = 0LL;
          v70[0] = v21;
          *(_DWORD *)v45 = -1;
          std::unique_ptr<CRenderingTechniqueFragment>::operator=<std::default_delete<CRenderingTechniqueFragment>,0>(
            v45 + 1,
            v70);
          std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(v70);
          goto LABEL_24;
        }
        v49 = 0;
        v39 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment((__int64 *)this, (__int64 *)&v53, &v49);
        v31 = v39;
        if ( v39 >= 0 )
        {
          v40 = (CRenderingTechniqueFragment **)&v15[2 * v16];
          v67 = v49;
          v68 = 0LL;
          *(_DWORD *)v40 = v49;
          std::unique_ptr<CRenderingTechniqueFragment>::operator=<std::default_delete<CRenderingTechniqueFragment>,0>(
            v40 + 1,
            &v68);
          std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v68);
          v6 = v53;
          goto LABEL_24;
        }
        v46 = 317;
      }
      v37 = v39;
LABEL_37:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, v46, 0LL);
      goto LABEL_39;
    }
    v47 = 0;
    v24 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD, _QWORD, char *))(*(_QWORD *)v57 + 48LL))(
            v57,
            v16,
            i,
            &v47);
    v27 = v24;
    if ( !v47 )
    {
      break;
    }
    if ( v24 >= (unsigned __int64)((__int64)(*((_QWORD *)&v63 + 1) - (_QWORD)v15) >> 4) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        248LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraphbuilder.cpp",
        (const char *)retaddr);
    }
    v41 = v15[2 * v24];
    if ( v41 == -1 )
    {
      v42 = v15[2 * v24 + 1];
      v15[2 * v24 + 1] = 0LL;
      v43 = (__int64 *)*((_QWORD *)v21 + 5);
      v60 = v42;
      if ( v43 == *((__int64 **)v21 + 6) )
      {
        std::vector<CRenderingTechniqueFragment::FragmentInput>::_Emplace_reallocate<CRenderingTechniqueFragment::FragmentInput>(
          (__int64)v21 + 32,
          v43,
          &v59);
      }
      else
      {
        *v43 = v59;
        v43[1] = v42;
        *((_QWORD *)v21 + 5) += 16LL;
        v60 = 0LL;
      }
      v36 = (CRenderingTechniqueFragment **)&v60;
      goto LABEL_35;
    }
    CRenderingTechniqueFragment::AddIntermediateInput(v21, v41);
LABEL_21:
    v22 = v49;
  }
  Input = CEffectBrush::GetInput(a2, v24, v25, v26);
  v29 = Input;
  if ( !Input || !*((_BYTE *)Input + 96) )
  {
    v54 = (CRenderingTechniqueFragment **)Input;
    *(_OWORD *)v55 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v66 + 48LL))(v66, v27) )
    {
      v55[0] = v58;
      LODWORD(v55[1]) = v27;
    }
    else
    {
      v55[0] = 0LL;
      LODWORD(v55[1]) = 0;
    }
    CBrushRenderingGraphBuilder::AddNamedInputToFragment(
      this,
      v21,
      (const struct CBrushRenderingGraph::GraphInputParameters *)&v54);
    goto LABEL_21;
  }
  if ( v48
    || (v44 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v57 + 56LL))(
                v57,
                v16,
                i,
                0LL,
                0LL),
        v30 = 0,
        v44) )
  {
    v30 = 1;
  }
  v52 = 0LL;
  v55[0] = 0LL;
  v54 = &v52;
  LOBYTE(v55[1]) = 1;
  v31 = CBrushRenderingGraphBuilder::AddBrush(this, v29, v30, v55);
  if ( LOBYTE(v55[1]) )
  {
    v32 = (__int64)v55[0];
    v33 = *v54;
    *v54 = v55[0];
    if ( v33 )
    {
      std::default_delete<CRenderingTechniqueFragment>::operator()(v32, v33);
    }
  }
  if ( v31 >= 0 )
  {
    v34 = v52;
    v52 = 0LL;
    v35 = (__int64 *)*((_QWORD *)v21 + 5);
    v62 = v34;
    if ( v35 == *((__int64 **)v21 + 6) )
    {
      std::vector<CRenderingTechniqueFragment::FragmentInput>::_Emplace_reallocate<CRenderingTechniqueFragment::FragmentInput>(
        (__int64)v21 + 32,
        v35,
        &v61);
    }
    else
    {
      *v35 = v61;
      v35[1] = (__int64)v34;
      *((_QWORD *)v21 + 5) += 16LL;
      v62 = 0LL;
    }
    std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v62);
    v36 = &v52;
LABEL_35:
    std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(v36);
    goto LABEL_21;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x11Au, 0LL);
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v52);
LABEL_39:
  if ( v15 )
  {
    std::_Destroy_range<std::allocator<CBrushRenderingGraphBuilder::SubgraphOutput>>(
      (__int64)v15,
      *((__int64 *)&v63 + 1));
    std::_Deallocate<16,0>(v15, (v13 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v53);
  return (unsigned int)v31;
}
