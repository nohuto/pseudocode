/*
 * XREFs of ?FindOverlayPlaneIndex@COverlayContext@@AEBAHAEBVOverlayPlaneInfo@1@@Z
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall COverlayContext::FindOverlayPlaneIndex(
        COverlayContext *this,
        const struct COverlayContext::OverlayPlaneInfo *a2)
{
  __int64 v2; // r10
  unsigned int v3; // r8d
  unsigned __int64 v4; // r9
  __int64 v5; // rcx

  v2 = *((_QWORD *)this + 1585);
  v3 = 0;
  v4 = 0x7D6343EB1A1F58D1LL * ((*((_QWORD *)this + 1586) - v2) >> 3);
  while ( v3 < v4 )
  {
    v5 = 392LL * v3;
    if ( *(_QWORD *)(v5 + v2 + 8) == *((_QWORD *)a2 + 1)
      && *(_QWORD *)(v5 + v2 + 16) == *((_QWORD *)a2 + 2)
      && *(_QWORD *)(v5 + v2 + 24) == *((_QWORD *)a2 + 3) )
    {
      return v3;
    }
    ++v3;
  }
  return 0xFFFFFFFFLL;
}
