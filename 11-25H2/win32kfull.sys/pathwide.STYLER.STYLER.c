/*
 * XREFs of ??0STYLER@pathwide@@QEAA@AEAVEPATHOBJ@@AEBU_LINEATTRS@@@Z
 * Callers:
 *     ??0WIDENER@pathwide@@QEAA@AEAVEPATHOBJ@@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 * Callees:
 *     ??0LINER@pathwide@@QEAA@AEAVEPATHOBJ@@@Z
 */

struct _POINTFIX *__fastcall pathwide::STYLER::STYLER(
        struct _POINTFIX *this,
        struct EPATHOBJ *a2,
        const struct _LINEATTRS *a3)
{
  BOOL v5; // ecx
  unsigned int v6; // r8d
  PFLOAT_LONG pstyle; // rcx
  __int64 cstyle; // rax

  pathwide::LINER::LINER(this, a2);
  this[101] = (struct _POINTFIX)&this[96];
  v5 = a3->pstyle && a3->cstyle;
  v6 = this[5].x | 2;
  if ( !v5 )
  {
    v6 = this[5].x & 0xFFFFFFFD;
  }
  this[5].x = v6;
  if ( (v6 & 2) != 0 )
  {
    pstyle = a3->pstyle;
    this[90] = (struct _POINTFIX)pstyle;
    this[91] = (struct _POINTFIX)pstyle;
    cstyle = a3->cstyle;
    this[5].x = v6 & 0xFFFFFFFB;
    this[92] = (struct _POINTFIX)&pstyle[cstyle];
  }
  return this;
}
