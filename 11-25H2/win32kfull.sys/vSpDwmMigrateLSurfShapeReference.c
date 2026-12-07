/*
 * XREFs of ?vSpDwmMigrateLSurfShapeReference@@YAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@PEAVSURFACE@@@Z
 * Callers:
 *     vSpDwmMigrateLSurfShapeReferenceWrap
 * Callees:
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 */

void __fastcall vSpDwmMigrateLSurfShapeReference(_QWORD *a1, struct SFMLOGICALSURFACE *this, struct SURFACE *a3)
{
  SFMLOGICALSURFACE::SetShape(this, a1, 0LL);
  if ( a3 )
  {
    SFMLOGICALSURFACE::SetShape(this, a1, (struct _SURFOBJ *)((char *)a3 + 24));
  }
}
