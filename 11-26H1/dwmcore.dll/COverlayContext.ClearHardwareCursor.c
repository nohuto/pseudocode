/*
 * XREFs of ?ClearHardwareCursor@COverlayContext@@IEAAXXZ
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?Reset@COverlayContext@@QEAAXXZ
 *     ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 *     ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?RemoveMonitorData@CCursorState@@QEAAXU_LUID@@I@Z
 */

void __fastcall COverlayContext::ClearHardwareCursor(COverlayContext *this)
{
  __int64 v2; // rcx
  struct _LUID *v3; // rdi
  unsigned int *v4; // rsi
  CResource *v5; // rcx

  v2 = *((_QWORD *)this + 2392);
  v3 = (struct _LUID *)((char *)this + 19144);
  v4 = (unsigned int *)((char *)this + 19152);
  if ( v2 )
  {
    CCursorState::RemoveMonitorData(*(struct CCursorState::MonitorData ***)(v2 + 704), *v3, *v4);
    v5 = (CResource *)*((_QWORD *)this + 2392);
    *((_QWORD *)this + 2392) = 0LL;
    if ( v5 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v5);
    }
  }
  *v4 = -1;
  *v3 = 0LL;
}
