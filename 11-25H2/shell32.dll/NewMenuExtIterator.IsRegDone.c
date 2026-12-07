/*
 * XREFs of ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ
 * Callers:
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ
 * Callees:
 *     <none>
 */

char __fastcall NewMenuExtIterator::IsRegDone(NewMenuExtIterator *this)
{
  _WORD **v1; // rax
  char v2; // cl

  v1 = (_WORD **)*((_QWORD *)this + 1);
  v2 = 0;
  if ( !v1 || !**v1 )
  {
    return 1;
  }
  return v2;
}
