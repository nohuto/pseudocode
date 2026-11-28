/*
 * XREFs of ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1800B8254
 * Callers:
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1800B6970 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall NewMenuExtIterator::IsCentDone(NewMenuExtIterator *this)
{
  __int64 v1; // rdx
  char v2; // cl

  v1 = *(_QWORD *)this;
  v2 = 0;
  if ( !v1 || *(_QWORD *)(v1 + 8) >= *(_QWORD *)(v1 + 16) )
    return 1;
  return v2;
}
