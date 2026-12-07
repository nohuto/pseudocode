/*
 * XREFs of ?DowngradeDesktopPlaneScaling@COverlayContext@@QEAAXXZ
 * Callers:
 *     ?TrimCheckCandidatesList@COverlayContext@@KA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CalcAttributes@DesktopPlaneInfo@COverlayContext@@QEAAXPEBVIOverlayMonitorTarget@@AEBVOverlayCaps@@_N@Z
 *     ?DowngradeScaling@DesktopPlaneInfo@COverlayContext@@QEAAXAEBVOverlayCaps@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::DowngradeDesktopPlaneScaling(COverlayContext *this)
{
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 256LL))(*((_QWORD *)this + 7));
  if ( *(_DWORD *)(v2 + 372) == 3 )
  {
    *(_BYTE *)(v2 + 384) = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 320LL))(*((_QWORD *)this + 7));
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        234LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\engine\\global\\GlobalOverlayContext.h",
        (const char *)(unsigned int)v3);
    }
    LOBYTE(v4) = *((_BYTE *)this + 19483);
    COverlayContext::DesktopPlaneInfo::CalcAttributes(
      (COverlayContext *)((char *)this + 18984),
      *((const struct IOverlayMonitorTarget **)this + 7),
      this,
      v4);
    *((_DWORD *)this + 4762) = 0;
  }
  else
  {
    COverlayContext::DesktopPlaneInfo::DowngradeScaling((COverlayContext *)((char *)this + 18984), this);
  }
}
