/*
 * XREFs of ??1DeferredUMPDSemRelease@@QEAA@XZ
 * Callers:
 *     ?bExpandAndCopyText@@YAHPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@PEAH@Z
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 */

void __fastcall DeferredUMPDSemRelease::~DeferredUMPDSemRelease(DeferredUMPDSemRelease *this)
{
  char *v2; // rcx

  if ( *(_DWORD *)this )
  {
    UMPDAcquireRFONTSem(
      (DeferredUMPDSemRelease *)((char *)this + 64),
      0LL,
      *((_DWORD *)this + 1),
      *((_DWORD *)this + 2),
      *((const int **)this + 7));
    v2 = (char *)*((_QWORD *)this + 7);
    if ( v2 )
    {
      if ( v2 != (char *)this + 12 )
      {
        Win32FreePool(v2);
      }
    }
  }
  *((_QWORD *)this + 8) = 0LL;
  RFONTOBJ::~RFONTOBJ((DeferredUMPDSemRelease *)((char *)this + 64));
}
