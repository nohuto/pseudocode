/*
 * XREFs of ?IsRevokable@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall COverlayContext::OverlayPlaneInfo::IsRevokable(COverlayContext::OverlayPlaneInfo *this)
{
  char v1; // bl

  v1 = 0;
  if ( !*((_DWORD *)this + 87) )
  {
    return (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 152LL))(*((_QWORD *)this + 2)) != 0;
  }
  return v1;
}
