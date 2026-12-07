/*
 * XREFs of ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??$?4U?$default_delete@VCRenderingTechniqueFragment@@@std@@$0A@@?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@USubgraphOutput@CBrushRenderingGraphBuilder@@@std@@@std@@YAXPEAUSubgraphOutput@CBrushRenderingGraphBuilder@@QEAU12@AEAV?$allocator@USubgraphOutput@CBrushRenderingGraphBuilder@@@0@@Z
 *     ??$_Emplace_reallocate@UFragmentInput@CRenderingTechniqueFragment@@@?$vector@UFragmentInput@CRenderingTechniqueFragment@@V?$allocator@UFragmentInput@CRenderingTechniqueFragment@@@std@@@std@@AEAAPEAUFragmentInput@CRenderingTechniqueFragment@@QEAU23@$$QEAU23@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@USubgraphOutput@CBrushRenderingGraphBuilder@@V?$allocator@USubgraphOutput@CBrushRenderingGraphBuilder@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??0CRenderingTechniqueFragment@@QEAA@PEAUIEffectInstance@Composition@UI@Windows@@PEAVCShaderCache@@IW4Enum@CompiledEffectSubgraphFlags@234@_N@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCRenderingTechniqueFragment@@@std@@QEBAXPEAVCRenderingTechniqueFragment@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3922508091@@@details@wil@@QEAA_NXZ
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
  CCompiledEffectTemplate *v4; // rdi
  CRenderingTechniqueFragment *v6; // rbx
  _QWORD *v7; // r14
  const struct Windows::UI::Composition::ICompiledEffect *CompiledEffectNoRef; // rax
  __int64 v9; // rdi
  const struct Windows::UI::Composition::ICompiledEffect *v10; // r15
  _TP_WORK *v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rax
  unsigned int v14; // edi
  unsigned int v15; // r12d
  unsigned int v16; // esi
  int v17; // edi
  int v18; // r14d
  char v19; // r12
  void *v20; // rax
  __int64 v21; // rcx
  CRenderingTechniqueFragment *v22; // rdi
  CRenderingTechniqueFragment *v23; // rdx
  unsigned int v24; // eax
  unsigned int v25; // r15d
  unsigned int v26; // r13d
  unsigned int v27; // eax
  unsigned __int64 v28; // rdi
  int v29; // eax
  __int64 v30; // r8
  __int64 *v31; // rdx
  CRenderingTechniqueFragment **v32; // rcx
  struct CBrush *Input; // rax
  struct CBrush *v34; // r14
  bool v35; // r8
  signed __int32 v36; // edi
  CRenderingTechniqueFragment *v37; // r8
  __int64 *v38; // rdx
  int v39; // eax
  CRenderingTechniqueFragment *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  CRenderingTechniqueFragment *v43; // rax
  DWORD v44; // r9d
  unsigned int v46; // [rsp+28h] [rbp-B9h]
  int v47; // [rsp+38h] [rbp-A9h] BYREF
  int v48; // [rsp+3Ch] [rbp-A5h] BYREF
  __int64 v49; // [rsp+40h] [rbp-A1h]
  CRenderingTechniqueFragment *v50; // [rsp+48h] [rbp-99h] BYREF
  CRenderingTechniqueFragment *v51[3]; // [rsp+50h] [rbp-91h] BYREF
  __int64 v52; // [rsp+68h] [rbp-79h]
  unsigned int v53; // [rsp+70h] [rbp-71h]
  const struct Windows::UI::Composition::ICompiledEffect *v54; // [rsp+78h] [rbp-69h]
  CRenderingTechniqueFragment **v55; // [rsp+80h] [rbp-61h] BYREF
  struct CRenderingTechniqueFragment *v56[2]; // [rsp+88h] [rbp-59h] BYREF
  struct CRenderingTechniqueFragment *v57; // [rsp+98h] [rbp-49h]
  __int64 v58; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v60; // [rsp+B0h] [rbp-31h] BYREF
  CRenderingTechniqueFragment *v61; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-21h]
  _QWORD *v63; // [rsp+C8h] [rbp-19h]
  int v64; // [rsp+D0h] [rbp-11h]
  CRenderingTechniqueFragment *v65; // [rsp+D8h] [rbp-9h] BYREF
  int v66; // [rsp+E0h] [rbp-1h]
  CRenderingTechniqueFragment *v67[10]; // [rsp+E8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v4 = (CCompiledEffectTemplate *)*((_QWORD *)a2 + 14);
  v6 = 0LL;
  v7 = *(_QWORD **)(*((_QWORD *)v4 + 10) + 56LL);
  v63 = v7;
  CompiledEffectNoRef = CCompiledEffectTemplate::GetCompiledEffectNoRef(v4);
  v9 = *((_QWORD *)v4 + 10);
  v10 = CompiledEffectNoRef;
  v54 = CompiledEffectNoRef;
  v11 = *(_TP_WORK **)(v9 + 64);
  if ( v11 )
  {
    WaitForThreadpoolWorkCallbacks(v11, 0);
    CloseThreadpoolWork(*(PTP_WORK *)(v9 + 64));
    *(_QWORD *)(v9 + 64) = 0LL;
  }
  v12 = *((_QWORD *)a2 + 20);
  v62 = *(_QWORD *)(v9 + 80);
  v13 = *v7;
  v57 = (struct CRenderingTechniqueFragment *)v12;
  v53 = (*(__int64 (__fastcall **)(_QWORD *))(v13 + 32))(v7);
  v14 = v53;
  v52 = 0LL;
  *(_OWORD *)&v51[1] = 0LL;
  v15 = v53 - 1;
  LODWORD(v49) = v53 - 1;
  if ( v53 != 1 )
  {
    std::vector<CBrushRenderingGraphBuilder::SubgraphOutput>::_Resize_reallocate<std::_Value_init_tag>(
      (__int64 *)&v51[1],
      v53 - 1);
  }
  v16 = 0;
  if ( v14 )
  {
    while ( 1 )
    {
      v17 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD))(*(_QWORD *)v10 + 40LL))(
              v10,
              v16);
      v18 = v17 & 8;
      v48 = v18;
      v19 = a3 && (v16 == v15 || (v17 & 8) != 0);
      v20 = MIDL_user_allocate(0x78uLL);
      if ( v20 )
      {
        v22 = (CRenderingTechniqueFragment *)CRenderingTechniqueFragment::CRenderingTechniqueFragment(
                                               (__int64)v20,
                                               v12,
                                               v62,
                                               v16,
                                               v17,
                                               v19);
      }
      else
      {
        v22 = 0LL;
      }
      v23 = v6;
      v6 = v22;
      v51[0] = v22;
      if ( v23 )
      {
        std::default_delete<CRenderingTechniqueFragment>::operator()(v21, v23);
      }
      if ( !v22 )
      {
        break;
      }
      v24 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD))(*(_QWORD *)v10 + 32LL))(
              v10,
              v16);
      v25 = 0;
      v26 = v24;
      if ( v24 )
      {
        while ( 1 )
        {
          LOBYTE(v47) = 0;
          v27 = (*(__int64 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD, _QWORD, int *))(*(_QWORD *)v54 + 48LL))(
                  v54,
                  v16,
                  v25,
                  &v47);
          v28 = v27;
          if ( !(_BYTE)v47 )
          {
            break;
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3922508091>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3922508091>::GetImpl'::`2'::impl)
            && v28 >= (v51[2] - v51[1]) >> 4 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              250LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\brushrenderinggraphbuilder.cpp",
              (const char *)retaddr);
          }
          v29 = *((_DWORD *)v51[1] + 4 * (unsigned int)v28);
          if ( v29 == -1 )
          {
            v30 = *((_QWORD *)v51[1] + 2 * (unsigned int)v28 + 1);
            *((_QWORD *)v51[1] + 2 * (unsigned int)v28 + 1) = 0LL;
            v31 = (__int64 *)*((_QWORD *)v6 + 5);
            v59 = v30;
            if ( v31 == *((__int64 **)v6 + 6) )
            {
              std::vector<CRenderingTechniqueFragment::FragmentInput>::_Emplace_reallocate<CRenderingTechniqueFragment::FragmentInput>(
                (__int64 **)v6 + 4,
                v31,
                &v58);
            }
            else
            {
              v59 = 0LL;
              *v31 = v58;
              v31[1] = v30;
              *((_QWORD *)v6 + 5) += 16LL;
            }
            v32 = (CRenderingTechniqueFragment **)&v59;
LABEL_38:
            std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(v32);
            goto LABEL_43;
          }
          CRenderingTechniqueFragment::AddIntermediateInput((__int64 **)v6, v29);
LABEL_43:
          if ( ++v25 >= v26 )
          {
            v18 = v48;
            goto LABEL_45;
          }
        }
        Input = CEffectBrush::GetInput(a2, v27);
        v34 = Input;
        if ( !Input || !*((_BYTE *)Input + 96) )
        {
          v55 = (CRenderingTechniqueFragment **)Input;
          *(_OWORD *)v56 = 0LL;
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*v63 + 48LL))(v63, (unsigned int)v28) )
          {
            v56[0] = v57;
            LODWORD(v56[1]) = v28;
          }
          else
          {
            v56[0] = 0LL;
            LODWORD(v56[1]) = 0;
          }
          CBrushRenderingGraphBuilder::AddNamedInputToFragment(
            this,
            (__int64 **)v6,
            (const struct CBrushRenderingGraph::GraphInputParameters *)&v55);
          goto LABEL_43;
        }
        v35 = v19
           || (*(unsigned __int8 (__fastcall **)(const struct Windows::UI::Composition::ICompiledEffect *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v54 + 56LL))(
                v54,
                v16,
                v25,
                0LL,
                0LL);
        v55 = &v50;
        v50 = 0LL;
        v56[0] = 0LL;
        LOBYTE(v56[1]) = 1;
        v36 = CBrushRenderingGraphBuilder::AddBrush(this, v34, v35, v56);
        wil::details::out_param_t<std::unique_ptr<CRenderingTechniqueFragment>>::~out_param_t<std::unique_ptr<CRenderingTechniqueFragment>>((__int64)&v55);
        if ( v36 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x11Du, 0LL);
          std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v50);
          goto LABEL_61;
        }
        v37 = v50;
        v50 = 0LL;
        v38 = (__int64 *)*((_QWORD *)v6 + 5);
        v61 = v37;
        if ( v38 == *((__int64 **)v6 + 6) )
        {
          std::vector<CRenderingTechniqueFragment::FragmentInput>::_Emplace_reallocate<CRenderingTechniqueFragment::FragmentInput>(
            (__int64 **)v6 + 4,
            v38,
            &v60);
        }
        else
        {
          v61 = 0LL;
          *v38 = v60;
          v38[1] = (__int64)v37;
          *((_QWORD *)v6 + 5) += 16LL;
        }
        std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v61);
        v32 = &v50;
        goto LABEL_38;
      }
LABEL_45:
      v15 = v49;
      if ( v16 != (_DWORD)v49 )
      {
        v39 = CBrushRenderingGraphBuilder::CheckFragmentSize(this, v6);
        v36 = v39;
        if ( v39 < 0 )
        {
          v46 = 315;
          goto LABEL_57;
        }
        if ( v18 )
        {
          v42 = 16LL * v16;
          v67[0] = v6;
          v6 = 0LL;
          v43 = v51[1];
          v66 = -1;
          *(_DWORD *)((char *)v51[1] + v42) = -1;
          std::unique_ptr<CRenderingTechniqueFragment>::operator=<std::default_delete<CRenderingTechniqueFragment>,0>(
            (CRenderingTechniqueFragment **)((char *)v43 + v42 + 8),
            v67);
          std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(v67);
        }
        else
        {
          v48 = 0;
          v39 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment((__int64 *)this, (__int64 *)v51, &v48);
          v36 = v39;
          if ( v39 < 0 )
          {
            v46 = 320;
LABEL_57:
            v44 = v39;
            goto LABEL_59;
          }
          v40 = v51[1];
          v64 = v48;
          v41 = 16LL * v16;
          v65 = 0LL;
          *(_DWORD *)((char *)v51[1] + v41) = v48;
          std::unique_ptr<CRenderingTechniqueFragment>::operator=<std::default_delete<CRenderingTechniqueFragment>,0>(
            (CRenderingTechniqueFragment **)((char *)v40 + v41 + 8),
            &v65);
          std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v65);
          v6 = v51[0];
        }
        v15 = v49;
      }
      if ( ++v16 >= v53 )
      {
        goto LABEL_60;
      }
      v10 = v54;
      v12 = (__int64)v57;
    }
    v36 = -2147024882;
    v44 = -2147024882;
    v46 = 234;
LABEL_59:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, v46, 0LL);
  }
  else
  {
LABEL_60:
    v36 = 0;
    v51[0] = 0LL;
    *a4 = v6;
  }
LABEL_61:
  if ( v51[1] )
  {
    std::_Destroy_range<std::allocator<CBrushRenderingGraphBuilder::SubgraphOutput>>((__int64)v51[1], (__int64)v51[2]);
    std::_Deallocate<16>(v51[1], (v52 - (unsigned __int64)v51[1]) & 0xFFFFFFFFFFFFFFF0uLL);
    v52 = 0LL;
    *(_OWORD *)&v51[1] = 0LL;
  }
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(v51);
  return (unsigned int)v36;
}
