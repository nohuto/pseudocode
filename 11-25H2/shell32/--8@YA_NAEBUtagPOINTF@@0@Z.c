/*
 * XREFs of ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x1805B71B4
 * Callers:
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x1805B71F4 (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 *     ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z @ 0x1805B7804 (-LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1805B8078 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall operator==(float *a1, float *a2)
{
  return COERCE_FLOAT(COERCE_UNSIGNED_INT(*a1 - *a2) & _xmm) < 0.00000023841858
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(a1[1] - a2[1]) & _xmm) < 0.00000023841858;
}
