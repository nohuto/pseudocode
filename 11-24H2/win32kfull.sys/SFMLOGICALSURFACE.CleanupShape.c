/*
 * XREFs of ?CleanupShape@SFMLOGICALSURFACE@@QEAAXPEAVSURFACE@@@Z
 * Callers:
 *     ?DeInitialize@SFMLOGICALSURFACE@@QEAAXPEAUHLSURF__@@@Z
 *     GreTransferDwmStateToSpriteState
 * Callees:
 *     GreDereferenceObject
 */

void __fastcall SFMLOGICALSURFACE::CleanupShape(SFMLOGICALSURFACE *this, struct SURFACE *a2)
{
  if ( (*((_DWORD *)this + 61) & 0x20) != 0 )
  {
    if ( a2 )
    {
      GreDereferenceObject(*((_QWORD *)a2 + 4), 1u);
    }
    *((_DWORD *)this + 61) &= ~0x20u;
  }
}
