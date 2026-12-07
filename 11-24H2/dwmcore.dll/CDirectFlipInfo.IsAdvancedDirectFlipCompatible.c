/*
 * XREFs of ?IsAdvancedDirectFlipCompatible@CDirectFlipInfo@@QEBA_NXZ
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CDirectFlipInfo::IsAdvancedDirectFlipCompatible(CDirectFlipInfo *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 112LL))(v1);
  }
  else
  {
    return 0;
  }
}
