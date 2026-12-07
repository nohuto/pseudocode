/*
 * XREFs of ?Release@DeferredUMPDSemRelease@@QEAAXXZ
 * Callers:
 *     ?bExpandAndCopyText@@YAHPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@PEAH@Z
 * Callees:
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 */

void __fastcall DeferredUMPDSemRelease::Release(DeferredUMPDSemRelease *this)
{
  __int64 v1; // rax

  if ( !*(_DWORD *)this )
  {
    v1 = *(_QWORD *)(*((_QWORD *)this + 9) + 48LL);
    if ( v1 )
    {
      if ( (*(_DWORD *)(v1 + 40) & 0x8000) != 0 )
      {
        *(_DWORD *)this = UMPDReleaseRFONTSem(
                            (DeferredUMPDSemRelease *)((char *)this + 64),
                            0LL,
                            (unsigned int *)this + 1,
                            (unsigned int *)this + 2,
                            (void **)this + 7);
      }
    }
  }
}
