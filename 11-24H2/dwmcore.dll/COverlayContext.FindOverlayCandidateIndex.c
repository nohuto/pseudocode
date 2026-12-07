/*
 * XREFs of ?FindOverlayCandidateIndex@COverlayContext@@AEBAHPEBVCVisual@@PEBVCCompositionSurfaceInfo@@_K@Z
 * Callers:
 *     ?ReleaseObsoletePlaneAssignments@COverlayContext@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall COverlayContext::FindOverlayCandidateIndex(
        COverlayContext *this,
        const struct CVisual *a2,
        const struct CCompositionSurfaceInfo *a3,
        __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v10; // rbx
  unsigned int v11; // [rsp+14h] [rbp+Ch]

  v4 = 0;
  LODWORD(v6) = 0;
  v11 = 0;
  if ( a3 )
  {
    v6 = *((_QWORD *)a3 + 5);
    v11 = HIDWORD(v6);
  }
  v7 = *((_QWORD *)this + 11);
  v8 = 0x7D6343EB1A1F58D1LL * ((*((_QWORD *)this + 12) - v7) >> 3);
  while ( 1 )
  {
    if ( v4 >= (unsigned int)v8 )
    {
      return 0xFFFFFFFFLL;
    }
    v10 = 392LL * v4;
    if ( (!a2 || *(const struct CVisual **)(v7 + v10 + 8) == a2)
      && (!a3 || *(_QWORD *)(*(_QWORD *)(v7 + v10 + 16) + 40LL) == __PAIR64__(v11, v6))
      && (!a4 || *(_QWORD *)(v7 + v10 + 24) == a4) )
    {
      break;
    }
    ++v4;
  }
  return v4;
}
