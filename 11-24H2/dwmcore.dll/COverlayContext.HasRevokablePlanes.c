/*
 * XREFs of ?HasRevokablePlanes@COverlayContext@@QEBA_NXZ
 * Callers:
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ?IsOverlayRevokable@CDxHandleBitmapRealization@@UEBA_NXZ
 *     ?IsOverlayRevokable@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COverlayContext::HasRevokablePlanes(COverlayContext *this)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  CGlobalCompositionSurfaceInfo *v4; // rcx
  bool (__fastcall *v5)(CDxHandleBitmapRealization *); // rax
  char IsOverlayRevokable; // al

  v1 = *((_QWORD *)this + 1585);
  v2 = *((_QWORD *)this + 1586);
  while ( 1 )
  {
    if ( v1 == v2 )
    {
      return 0;
    }
    if ( !*(_DWORD *)(v1 + 360) )
    {
      v4 = *(CGlobalCompositionSurfaceInfo **)(v1 + 16);
      v5 = *(bool (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v4 + 152LL);
      if ( (char *)v5 == (char *)CGlobalCompositionSurfaceInfo::IsOverlayRevokable )
      {
        IsOverlayRevokable = CGlobalCompositionSurfaceInfo::IsOverlayRevokable(v4);
      }
      else
      {
        IsOverlayRevokable = v5 == CDxHandleBitmapRealization::IsOverlayRevokable
                           ? CDxHandleBitmapRealization::IsOverlayRevokable(v4)
                           : ((__int64 (*)(void))v5)();
      }
      if ( IsOverlayRevokable )
      {
        break;
      }
    }
    v1 += 392LL;
  }
  return 1;
}
