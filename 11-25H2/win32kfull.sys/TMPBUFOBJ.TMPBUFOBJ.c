/*
 * XREFs of ??0TMPBUFOBJ@@QEAA@K@Z
 * Callers:
 *     NtGdiScaleValues
 * Callees:
 *     <none>
 */

TMPBUFOBJ *__fastcall TMPBUFOBJ::TMPBUFOBJ(TMPBUFOBJ *this, unsigned int a2)
{
  *(_QWORD *)this = 0LL;
  *(_QWORD *)this = AllocFreeTmpBuffer(a2);
  return this;
}
