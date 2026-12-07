/*
 * XREFs of ??0RGNMEMOBJ@@QEAA@K@Z
 * Callers:
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 */

RGNMEMOBJ *__fastcall RGNMEMOBJ::RGNMEMOBJ(RGNMEMOBJ *this, unsigned int a2)
{
  *(_QWORD *)this = 0LL;
  RGNMEMOBJ::vInitialize(this, a2);
  return this;
}
