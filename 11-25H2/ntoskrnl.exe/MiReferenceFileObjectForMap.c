/*
 * XREFs of MiReferenceFileObjectForMap
 * Callers:
 *     MiAllowImageMap
 *     MiInsertInSystemSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 * Callees:
 *     ObfReferenceObjectWithTag
 */

void *__fastcall MiReferenceFileObjectForMap(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rbx

  v1 = *(_QWORD *)(a1 + 40);
  if ( (v1 & 3) == 0 )
  {
    return 0LL;
  }
  v3 = (void *)(v1 & 0xFFFFFFFFFFFFFFFCuLL);
  ObfReferenceObjectWithTag(v3, 'cSmM');
  return v3;
}
