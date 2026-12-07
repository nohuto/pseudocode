/*
 * XREFs of ?HasRevokablePlanes@COverlayContext@@QEBA_NXZ
 * Callers:
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COverlayContext::HasRevokablePlanes(COverlayContext *this)
{
  __int64 v1; // rbx
  __int64 v2; // rdi

  v1 = *((_QWORD *)this + 1586);
  v2 = *((_QWORD *)this + 1587);
  while ( 1 )
  {
    if ( v1 == v2 )
    {
      return 0;
    }
    if ( !*(_DWORD *)(v1 + 348)
      && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 16) + 152LL))(*(_QWORD *)(v1 + 16)) )
    {
      break;
    }
    v1 += 392LL;
  }
  return 1;
}
