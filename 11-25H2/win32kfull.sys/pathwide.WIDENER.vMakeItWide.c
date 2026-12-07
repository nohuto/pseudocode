/*
 * XREFs of ?vMakeItWide@WIDENER@pathwide@@QEAAXAEAVEPATHOBJ@@@Z
 * Callers:
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 * Callees:
 *     pathwide::EPATHOBJ_vBecome
 */

void __fastcall pathwide::WIDENER::vMakeItWide(pathwide::WIDENER *this, struct EPATHOBJ *a2)
{
  pathwide::EPATHOBJ_vBecome((__int64)a2, (__int64)this + 1128);
  *((_DWORD *)a2 + 1) = EPATHOBJ::cTotalCurves((__int64)a2);
}
