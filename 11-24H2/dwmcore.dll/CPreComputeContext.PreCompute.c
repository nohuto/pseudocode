/*
 * XREFs of ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callers:
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??4?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?clear@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Clear@CLightStack@@QEAAXXZ
 *     ?EndWalk@SubTreeContext@CPreComputeContext@@AEAAXJ@Z
 *     ?Grow@?$CWatermarkStack@M$01$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@PEAX$01$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Grow@?$CWatermarkStack@W4Enum@MilDepthMode@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@?$CWatermarkStack@M$01$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@PEAX$01$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@W4Enum@MilDepthMode@@$0EA@$01$09@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateInputSinkTransforms@CPreComputeContext@@AEAAXXZ
 *     ?UpdateWindowInputSinkHints@CPreComputeContext@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall CPreComputeContext::PreCompute(CPreComputeContext *this, struct CVisualTree *a2)
{
  void *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // eax
  char *v13; // rbx
  __int64 *v14; // rax
  unsigned __int64 *v15; // r8
  int v16; // edi
  DWORD v17; // r10d
  int v18; // edx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  _BYTE *v22; // r15
  __int64 v23; // rcx
  unsigned __int8 v25; // al
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // eax
  CPreComputeContext::SubTreeContext *v29; // rbx
  CPreComputeContext::SubTreeContext *v30; // rbp
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  void **v37; // rdi
  CVisualTreePath *v38; // rbx
  DwmDbg::Backdrops *v39; // rax
  bool v40; // [rsp+20h] [rbp-B8h]
  const void *v41; // [rsp+30h] [rbp-A8h]
  char *v42; // [rsp+38h] [rbp-A0h] BYREF
  char *v43; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v44[56]; // [rsp+48h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    v25 = (*(__int64 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2);
    McTemplateU0xq_EventWriteTransfer(v26, &EVTDESC_MILEVENT_MEDIA_UCE_PRECOMPUTEEVENT_Start, (__int64)a2, v25);
  }
  if ( g_pComposition != (struct CComposition *)-1048LL && *((_BYTE *)g_pComposition + 1056) )
  {
    *((_BYTE *)g_pComposition + 1058) = 1;
  }
  detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::clear((__int64 *)this);
  *((_DWORD *)this + 272) = 0;
  if ( *((_DWORD *)this + 272) == *((_DWORD *)this + 273) )
  {
    v27 = CWatermarkStack<enum MilDepthMode::Enum,64,2,10>::Grow(
            (__int64)this + 1080,
            v4,
            v5,
            v6,
            (const void **)this + 135);
    v16 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v27);
      v22 = (char *)this + 1616;
      v17 = v16;
      v28 = 158;
      goto LABEL_41;
    }
  }
  *(_DWORD *)(*((_QWORD *)this + 135) + 4LL * (unsigned int)(*((_DWORD *)this + 272))++) = 0;
  v7 = *((_DWORD *)this + 275);
  if ( v7 <= *((_DWORD *)this + 272) )
  {
    v7 = *((_DWORD *)this + 272);
  }
  *((_DWORD *)this + 275) = v7;
  *((_DWORD *)this + 354) = 0;
  if ( CCommonRegistryData::EnableDwmMoveRectHints )
  {
    *((_DWORD *)this + 368) = 0;
    v34 = *((_QWORD *)this + 186);
    if ( v34 != *((_QWORD *)this + 187) )
    {
      *((_QWORD *)this + 187) = v34;
    }
    if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      v36 = *((_QWORD *)a2 + 667);
      if ( v36 != *((_QWORD *)a2 + 668) )
      {
        *((_QWORD *)a2 + 668) = v36;
      }
    }
  }
  *((_DWORD *)this + 278) = 0;
  if ( *((_DWORD *)this + 278) == *((_DWORD *)this + 279)
    && (v31 = CWatermarkStack<float,2,2,10>::Grow((__int64)this + 1104, v4, v5, v6, (const void **)this + 138), v31 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v31);
  }
  else
  {
    *(_DWORD *)(*((_QWORD *)this + 138) + 4LL * *((unsigned int *)this + 278)) = 1065353216;
    v8 = *((_DWORD *)this + 281);
    if ( v8 <= ++*((_DWORD *)this + 278) )
    {
      v8 = *((_DWORD *)this + 278);
    }
    *((_DWORD *)this + 281) = v8;
  }
  *((_DWORD *)this + 284) = 0;
  if ( *((_DWORD *)this + 284) == *((_DWORD *)this + 285)
    && (v33 = CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Grow((__int64)this + 1128, v4, v5, v6, (const void **)this + 141),
        v33 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v33);
  }
  else
  {
    v9 = *((unsigned int *)this + 284);
    v10 = *((_QWORD *)this + 141);
    *(_DWORD *)(v10 + 8 * v9) = 0;
    *(float *)(v10 + 8 * v9 + 4) = FLOAT_N1_0;
    v11 = *((_DWORD *)this + 287);
    if ( v11 <= ++*((_DWORD *)this + 284) )
    {
      v11 = *((_DWORD *)this + 284);
    }
    *((_DWORD *)this + 287) = v11;
  }
  *((_DWORD *)this + 290) = 0;
  if ( *((_DWORD *)this + 290) == *((_DWORD *)this + 291)
    && (v32 = CWatermarkStack<void *,2,2,10>::Grow((__int64)this + 1152, (__int64)v4, v5, v6, (const void **)this + 144),
        v32 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v32);
  }
  else
  {
    *(_QWORD *)(*((_QWORD *)this + 144) + 8LL * *((unsigned int *)this + 290)) = 0LL;
    v12 = *((_DWORD *)this + 293);
    if ( v12 <= ++*((_DWORD *)this + 290) )
    {
      v12 = *((_DWORD *)this + 290);
    }
    *((_DWORD *)this + 293) = v12;
  }
  CLightStack::Clear((CPreComputeContext *)((char *)this + 1176));
  v13 = (char *)this + 1616;
  *((_BYTE *)this + 1616) = 0;
  v14 = (__int64 *)((char *)a2 + 72);
  if ( dword_18044BDF0 )
  {
    v35 = *v14;
    v41 = (const void *)*v14;
    if ( (*(_BYTE *)(*v14 + 107) & 5) != 0 || *(int *)(v35 + 264) > 0 || *(int *)(v35 + 268) > 0 )
    {
      v37 = (void **)DwmDbg::DbgString::DbgString(&v42, word_180343A7C);
      v38 = CVisualTreePath::CVisualTreePath((CVisualTreePath *)v44, a2);
      v39 = DwmDbg::DbgString::DbgString(&v43, "PreCompute-StartWalk");
      DwmDbg::Backdrops::LogTreeWalkEtwEvent(v39, v41, (__int64 *)a2, (__int64)v38, v37);
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v44);
      v14 = (__int64 *)((char *)a2 + 72);
      v13 = (char *)this + 1616;
    }
  }
  v15 = (unsigned __int64 *)*v14;
  *((_QWORD *)this + 200) = a2;
  v16 = CVisualTreeIterator::WalkSubtree<CPreComputeContext>((__int64)this + 1544, *v14, v15, this, v40);
  v17 = v16;
  if ( v16 < 0 )
  {
    v22 = v13;
    v28 = 206;
LABEL_41:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, v28, 0LL);
    v29 = *(CPreComputeContext::SubTreeContext **)this;
    v30 = (CPreComputeContext::SubTreeContext *)*((_QWORD *)this + 1);
    while ( v29 != v30 )
    {
      CPreComputeContext::SubTreeContext::EndWalk(v29, v16);
      v29 = (CPreComputeContext::SubTreeContext *)((char *)v29 + 352);
    }
    goto LABEL_33;
  }
  v18 = *((_DWORD *)this + 272);
  if ( v18 )
  {
    *((_DWORD *)this + 272) = v18 - 1;
  }
  CWatermarkStack<enum MilDepthMode::Enum,64,2,10>::Optimize((__int64)this + 1080);
  CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Optimize((__int64)this + 1408);
  v19 = *((_DWORD *)this + 278);
  if ( v19 )
  {
    *((_DWORD *)this + 278) = v19 - 1;
  }
  CWatermarkStack<float,2,2,10>::Optimize((__int64)this + 1104);
  v20 = *((_DWORD *)this + 284);
  if ( v20 )
  {
    *((_DWORD *)this + 284) = v20 - 1;
  }
  CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Optimize((__int64)this + 1128);
  v21 = *((_DWORD *)this + 290);
  if ( v21 )
  {
    *((_DWORD *)this + 290) = v21 - 1;
  }
  CWatermarkStack<void *,2,2,10>::Optimize((__int64)this + 1152);
  v22 = v13;
LABEL_33:
  detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::clear((__int64 *)this);
  *v22 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    CPreComputeContext::UpdateWindowInputSinkHints(this);
    CPreComputeContext::UpdateInputSinkTransforms(this);
    if ( CCommonRegistryData::EnableDwmMoveRectHints )
    {
      std::vector<MoveRectHint_>::operator=((_QWORD *)a2 + 667, (_QWORD *)this + 186);
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0x_EventWriteTransfer(v23, &EVTDESC_MILEVENT_MEDIA_UCE_PRECOMPUTEEVENT_Stop, (__int64)a2);
  }
  return (unsigned int)v16;
}
