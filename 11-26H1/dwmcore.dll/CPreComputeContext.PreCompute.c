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
 *     ?clear@?$vector_facade@VCPreComputeSubTreeContext@@V?$buffer_impl@VCPreComputeSubTreeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Clear@CLightStack@@QEAAXXZ
 *     ?EndWalk@CPreComputeSubTreeContext@@AEAAXJ@Z
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@?$CWatermarkStack@M$01$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@QEAAXXZ
 *     ?Optimize@?$CWatermarkStack@W4Enum@MilDepthMode@@$0EA@$01$09@@QEAAXXZ
 *     ?Pop@?$CWatermarkStack@PEAX$01$01$09@@QEAA_NPEAPEAX@Z
 *     ?Pop@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@QEAA_NPEAUD2D_VECTOR_2F@@@Z
 *     ?Push@?$CWatermarkStack@M$01$01$09@@QEAAJAEBM@Z
 *     ?Push@?$CWatermarkStack@PEAX$01$01$09@@QEAAJAEBQEAX@Z
 *     ?Push@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@QEAAJAEBUD2D_VECTOR_2F@@@Z
 *     ?Push@?$CWatermarkStack@W4Enum@MilDepthMode@@$0EA@$01$09@@QEAAJAEBW4Enum@MilDepthMode@@@Z
 *     ?UpdateInputSinkTransforms@CPreComputeContext@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall CPreComputeContext::PreCompute(CPreComputeContext *this, struct CVisualTree *a2)
{
  unsigned __int8 v4; // al
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r15d
  char *v11; // rbx
  char *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  _BYTE *v17; // r12
  int v18; // ecx
  __int64 v19; // r15
  void **v20; // rdi
  CVisualTreePath *v21; // rbx
  DwmDbg::Backdrops *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned int v30; // eax
  CVisualTree **v31; // rbx
  CVisualTree **v32; // rdi
  char *v33; // [rsp+30h] [rbp-50h] BYREF
  char *v34; // [rsp+38h] [rbp-48h] BYREF
  __int64 v35[7]; // [rsp+40h] [rbp-40h] BYREF

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 192LL))(a2);
    McTemplateU0xq_EventWriteTransfer(v5, &EVTDESC_MILEVENT_MEDIA_UCE_PRECOMPUTEEVENT_Start, (__int64)a2, v4);
  }
  if ( g_pComposition != (CComposition *)-1040LL && *((_BYTE *)g_pComposition + 1048) )
  {
    *((_BYTE *)g_pComposition + 1050) = 1;
  }
  detail::vector_facade<CPreComputeSubTreeContext,detail::buffer_impl<CPreComputeSubTreeContext,3,1,detail::liberal_expansion_policy>>::clear((__int64 *)this);
  LODWORD(v33) = 0;
  *((_DWORD *)this + 272) = 0;
  v10 = CWatermarkStack<enum MilDepthMode::Enum,64,2,10>::Push((__int64)this + 1080, &v33, v6, v7);
  if ( v10 < 0 )
  {
    v17 = (char *)this + 1536;
    v30 = 158;
  }
  else
  {
    v11 = (char *)this + 1104;
    *((_DWORD *)this + 354) = 0;
    *((_DWORD *)this + 278) = 0;
    LODWORD(v33) = 1065353216;
    CWatermarkStack<float,2,2,10>::Push((__int64)this + 1104, &v33, v8, v9);
    v12 = (char *)this + 1128;
    v33 = (char *)_mm_unpacklo_ps((__m128)0LL, (__m128)LODWORD(FLOAT_N1_0)).m128_u64[0];
    *((_DWORD *)this + 284) = 0;
    CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Push((__int64)this + 1128, &v33, v13, v14);
    v33 = 0LL;
    *((_DWORD *)this + 290) = 0;
    CWatermarkStack<void *,2,2,10>::Push((__int64)this + 1152, &v33, v15, v16);
    CLightStack::Clear((CPreComputeContext *)((char *)this + 1176));
    v17 = (char *)this + 1536;
    *((_BYTE *)this + 1536) = 0;
    if ( DwmDbg::Backdrops::IsEtwEnabled(0LL) )
    {
      v19 = *((_QWORD *)a2 + 9);
      if ( *(char *)(v19 + 102) < (char)v18
        || (*(_BYTE *)(v19 + 103) & 2) != 0
        || *(_DWORD *)(v19 + 256) > v18
        || *(_DWORD *)(v19 + 260) > v18 )
      {
        v20 = (void **)DwmDbg::DbgString::DbgString(&v33, word_1802F709A);
        v21 = CVisualTreePath::CVisualTreePath((CVisualTreePath *)v35, a2);
        v22 = DwmDbg::DbgString::DbgString(&v34, "PreCompute-StartWalk");
        DwmDbg::Backdrops::LogTreeWalkEtwEvent(v22, (const void *)v19, (__int64 *)a2, (__int64)v21, v20);
        detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(v35);
        v11 = (char *)this + 1104;
        v12 = (char *)this + 1128;
      }
    }
    v23 = *((_QWORD *)a2 + 9);
    *((_QWORD *)this + 190) = a2;
    v10 = CVisualTreeIterator::WalkSubtree<CPreComputeContext>((__int64)this + 1464, *((_QWORD *)a2 + 9), v23, this);
    if ( v10 >= 0 )
    {
      CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop((__int64)this + 1080);
      CWatermarkStack<enum MilDepthMode::Enum,64,2,10>::Optimize(v24);
      CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Optimize((__int64)this + 1408);
      CWatermarkStack<void *,2,2,10>::Pop((__int64)v11);
      CWatermarkStack<float,2,2,10>::Optimize(v25);
      CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop((__int64)v12);
      CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Optimize(v26);
      CWatermarkStack<void *,2,2,10>::Pop((__int64)this + 1152);
      CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Optimize(v27);
      goto LABEL_15;
    }
    v30 = 195;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v30, 0LL);
  v31 = *(CVisualTree ***)this;
  v32 = (CVisualTree **)*((_QWORD *)this + 1);
  while ( v31 != v32 )
  {
    CPreComputeSubTreeContext::EndWalk(v31, v10);
    v31 += 44;
  }
LABEL_15:
  detail::vector_facade<CPreComputeSubTreeContext,detail::buffer_impl<CPreComputeSubTreeContext,3,1,detail::liberal_expansion_policy>>::clear((__int64 *)this);
  *v17 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 192LL))(a2) )
  {
    CPreComputeContext::UpdateInputSinkTransforms(this);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0x_EventWriteTransfer(v28, &EVTDESC_MILEVENT_MEDIA_UCE_PRECOMPUTEEVENT_Stop, (__int64)a2);
  }
  return (unsigned int)v10;
}
