/*
 * XREFs of ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 * Callers:
 *     ?CollectOverlayCandidates@CDDisplayRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 *     ?CollectOverlayCandidates@CLegacyRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 *     ?ComputeOverlayConfiguration@CRenderTargetManager@@AEAAJXZ
 * Callees:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateClientInfo@CDesktopTree@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopTree::CalcOcclusionAndCollectOverlayCandidates(
        CDesktopTree *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v9; // cl
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  signed __int32 v13; // eax
  HANDLE CurrentThread; // rax
  BOOL v15; // eax
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  char *v18; // [rsp+38h] [rbp-18h]
  __int64 v19[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 CycleTime; // [rsp+60h] [rbp+10h] BYREF

  v4 = 0LL;
  v6 = 0;
  if ( *((_BYTE *)this + 2628) )
  {
    CDesktopTree::UpdateClientInfo(this);
    *((_BYTE *)this + 2628) = 0;
  }
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 566) - *((_QWORD *)this + 565)) >> 3) )
  {
    *((_QWORD *)this + 566) -= 8 * ((__int64)(*((_QWORD *)this + 566) - *((_QWORD *)this + 565)) >> 3);
  }
  v7 = 0LL;
  if ( g_pComposition )
  {
    v7 = *((_QWORD *)g_pComposition + 116);
  }
  if ( *((_QWORD *)this + 15) == v7 )
  {
    v8 = 0LL;
    if ( g_pComposition )
    {
      v8 = *((_QWORD *)g_pComposition + 116);
    }
    if ( *((_QWORD *)this + 334) != v8 )
    {
      v9 = *((_BYTE *)this + 2436);
      v10 = *((_QWORD *)this + 557);
      v11 = (*((_QWORD *)this + 558) - v10) >> 3;
      v19[0] = v11;
      if ( v11 == -1 || (v19[1] = v10) == 0 && v11 )
      {
LABEL_26:
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      if ( v9 )
      {
        v17 = 1LL;
        v18 = (char *)this + 2420;
        if ( this == (CDesktopTree *)-2420LL )
        {
          goto LABEL_26;
        }
      }
      else
      {
        v12 = *((unsigned int *)this + 32);
        v17 = v12;
        v18 = (char *)this + 132;
        if ( this == (CDesktopTree *)-132LL && v12 )
        {
          goto LABEL_26;
        }
      }
      v13 = COcclusionContext::Compute((CDesktopTree *)((char *)this + 2648), this, &v17, a4, v19);
      v6 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0xB3u, 0LL);
      }
    }
    CycleTime = 0LL;
    if ( ::CycleTime )
    {
      CurrentThread = GetCurrentThread();
      v15 = QueryThreadCycleTime(CurrentThread, &CycleTime);
      v4 = CycleTime;
      if ( v15 )
      {
        qword_18044DCB8 += CycleTime - ::CycleTime;
      }
    }
    ::CycleTime = v4;
  }
  else
  {
    v6 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0xBAu, 0LL);
  }
  return v6;
}
