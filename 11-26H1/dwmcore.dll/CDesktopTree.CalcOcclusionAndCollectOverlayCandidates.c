/*
 * XREFs of ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 * Callers:
 *     ?CollectOverlayCandidates@CDDisplayRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 * Callees:
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopTree::CalcOcclusionAndCollectOverlayCandidates(CDesktopTree *this)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // rdi
  CDesktopTree *v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v9; // cl
  double v10; // xmm3_8
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  HANDLE CurrentThread; // rax
  BOOL v16; // eax
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  char *v19; // [rsp+38h] [rbp-30h]
  __int64 v20[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 CycleTime; // [rsp+70h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 513);
  v2 = 0LL;
  v3 = this;
  v4 = 0;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)this + 514) - v1) >> 3);
  if ( v5 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v20, v1, v5);
    *((_QWORD *)v3 + 514) += -40 * v6;
  }
  v7 = 0LL;
  if ( g_pComposition )
  {
    v7 = *((_QWORD *)g_pComposition + 115);
  }
  if ( *((_QWORD *)v3 + 15) == v7 )
  {
    v8 = 0LL;
    if ( g_pComposition )
    {
      v8 = *((_QWORD *)g_pComposition + 115);
    }
    if ( *((_QWORD *)v3 + 333) != v8 )
    {
      v9 = *((_BYTE *)v3 + 2436);
      if ( v9 || (*(_QWORD *)&v10 = *((unsigned int *)v3 + 648), *(float *)&v10 <= 1.0) )
      {
        v10 = 0.0;
      }
      v11 = *((_QWORD *)v3 + 505);
      v12 = (*((_QWORD *)v3 + 506) - v11) >> 3;
      v20[0] = v12;
      if ( v12 == -1 || (v20[1] = v11) == 0 && v12 )
      {
LABEL_24:
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      if ( v9 )
      {
        v18 = 1LL;
        v19 = (char *)v3 + 2420;
        if ( v3 == (CDesktopTree *)-2420LL )
        {
          goto LABEL_24;
        }
      }
      else
      {
        v13 = *((unsigned int *)v3 + 32);
        v18 = v13;
        v19 = (char *)v3 + 132;
        if ( v3 == (CDesktopTree *)-132LL && v13 )
        {
          goto LABEL_24;
        }
      }
      v14 = COcclusionContext::Compute((CDesktopTree *)((char *)v3 + 2648), (CVisual **)v3, &v18, v10, v20);
      v4 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x9Au, 0LL);
      }
    }
    CycleTime = 0LL;
    if ( ::CycleTime )
    {
      CurrentThread = GetCurrentThread();
      v16 = QueryThreadCycleTime(CurrentThread, &CycleTime);
      v2 = CycleTime;
      if ( v16 )
      {
        qword_1803F96E8 += CycleTime - ::CycleTime;
      }
    }
    ::CycleTime = v2;
  }
  else
  {
    v4 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0xA1u, 0LL);
  }
  return v4;
}
