/*
 * XREFs of ??8@YA_NAEBUtagPOINTF@@0@Z
 * Callers:
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z
 *     ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall operator==(float *a1, float *a2)
{
  return COERCE_FLOAT(COERCE_UNSIGNED_INT(*a1 - *a2) & _xmm) < 0.00000023841858
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(a1[1] - a2[1]) & _xmm) < 0.00000023841858;
}
