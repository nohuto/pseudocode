/*
 * XREFs of ??0LINER@pathwide@@QEAA@AEAVEPATHOBJ@@@Z
 * Callers:
 *     ??0STYLER@pathwide@@QEAA@AEAVEPATHOBJ@@AEBU_LINEATTRS@@@Z
 * Callees:
 *     ?bNextFigure@READER@pathwide@@IEAAHXZ
 *     ?bNextPoint@READER@pathwide@@IEAAHAEAU_POINTFIX@@@Z
 */

struct _POINTFIX *__fastcall pathwide::LINER::LINER(struct _POINTFIX *this, struct EPATHOBJ *a2)
{
  int v2; // esi

  *this = (struct _POINTFIX)a2;
  v2 = 1;
  *(_DWORD *)a2 &= ~8u;
  *(_QWORD *)(*((_QWORD *)a2 + 1) + 80LL) = *(_QWORD *)(*((_QWORD *)a2 + 1) + 32LL);
  this[5].x |= 1u;
  if ( (unsigned int)pathwide::READER::bNextFigure((pathwide::READER *)this) )
  {
    pathwide::READER::bNextPoint((pathwide::READER *)this, this + 28);
    this[29] = this[28];
  }
  else
  {
    v2 = 4;
  }
  this[63].x = v2;
  return this;
}
