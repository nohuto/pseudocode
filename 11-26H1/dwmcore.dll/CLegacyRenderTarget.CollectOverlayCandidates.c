/*
 * XREFs of ?CollectOverlayCandidates@CLegacyRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct COverlayContext *__fastcall CLegacyRenderTarget::CollectOverlayCandidates(CLegacyRenderTarget *this)
{
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r8
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  char v10; // al
  double v11; // xmm3_8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  signed __int32 v15; // eax
  HANDLE CurrentThread; // rax
  BOOL v17; // eax
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h]
  __int64 v20[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 CycleTime; // [rsp+70h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 5) )
  {
    return 0LL;
  }
  v3 = *((_QWORD *)this + 3);
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(v3 + 4104);
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(v3 + 4112) - v4) >> 3);
  if ( v5 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v20, v4, v5);
    *(_QWORD *)(v3 + 4112) += -40 * v6;
  }
  v7 = 0LL;
  v8 = 0LL;
  if ( g_pComposition )
  {
    v8 = *((_QWORD *)g_pComposition + 115);
  }
  if ( *(_QWORD *)(v3 + 120) == v8 )
  {
    v9 = 0LL;
    if ( g_pComposition )
    {
      v9 = *((_QWORD *)g_pComposition + 115);
    }
    if ( *(_QWORD *)(v3 + 2664) != v9 )
    {
      v10 = *(_BYTE *)(v3 + 2436);
      if ( v10 || (*(_QWORD *)&v11 = *(unsigned int *)(v3 + 2592), *(float *)&v11 <= 1.0) )
      {
        v11 = 0.0;
      }
      v12 = *(_QWORD *)(v3 + 4040);
      v13 = (*(_QWORD *)(v3 + 4048) - v12) >> 3;
      v20[0] = v13;
      if ( v13 == -1 || (v20[1] = v12) == 0 && v13 )
      {
LABEL_27:
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      if ( v10 )
      {
        v18 = 1LL;
        v19 = v3 + 2420;
        if ( v3 == -2420 )
        {
          goto LABEL_27;
        }
      }
      else
      {
        v14 = *(unsigned int *)(v3 + 128);
        v18 = v14;
        v19 = v3 + 132;
        if ( v3 == -132 && v14 )
        {
          goto LABEL_27;
        }
      }
      v15 = COcclusionContext::Compute((COcclusionContext *)(v3 + 2648), (CVisual **)v3, &v18, v11, v20);
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x9Au, 0LL);
      }
    }
    CycleTime = 0LL;
    if ( ::CycleTime )
    {
      CurrentThread = GetCurrentThread();
      v17 = QueryThreadCycleTime(CurrentThread, &CycleTime);
      v7 = CycleTime;
      if ( v17 )
      {
        qword_1803F96E8 += CycleTime - ::CycleTime;
      }
    }
    ::CycleTime = v7;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0xA1u, 0LL);
  }
  return (CLegacyRenderTarget *)((char *)this + 56);
}
