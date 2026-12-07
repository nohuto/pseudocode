/*
 * XREFs of ?ClearHardwareCursor@COverlayContext@@AEAAXXZ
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
  CResource *v3; // rcx

  v2 = *((_QWORD *)this + 2403);
  if ( v2 )
  {
    CCursorState::RemoveMonitorData(
      *(CCursorState **)(v2 + 712),
      *(struct _LUID *)((char *)this + 19232),
      *((_DWORD *)this + 4810));
    v3 = (CResource *)*((_QWORD *)this + 2403);
    *((_QWORD *)this + 2403) = 0LL;
    if ( v3 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v3);
    }
  }
  *((_DWORD *)this + 4810) = -1;
  *((_QWORD *)this + 2404) = 0LL;
}
