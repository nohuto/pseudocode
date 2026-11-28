/*
 * XREFs of ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ @ 0x1800B52CC
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1800B573C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1800B5898 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

struct NewMenuEntry *__fastcall CCoSimpleArrayIterator::Current(CCoSimpleArrayIterator *this)
{
  unsigned __int64 v1; // rdx
  struct NewMenuEntry *result; // rax

  v1 = *((_QWORD *)this + 1);
  result = 0LL;
  if ( v1 < *((_QWORD *)this + 2) && v1 < *(_QWORD *)(*(_QWORD *)this + 8LL) )
    return *(struct NewMenuEntry **)(**(_QWORD **)this + 8 * v1);
  return result;
}
