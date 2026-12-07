/*
 * XREFs of ?vAddPoint@WIDEPATHOBJ@pathwide@@QEAAXPEBU_POINTFIX@@H@Z
 * Callers:
 *     ?bThicken@WIDEPENOBJ@pathwide@@AEAAHPEAU_POINTFIX@@@Z
 *     ?vAddJoin@WIDENER@pathwide@@IEAAXH@Z
 *     ?vAddRoundJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callees:
 *     ?vGrowPathAndAddPoint@WIDEPATHOBJ@pathwide@@IEAAXPEBU_POINTFIX@@PEAVEVECTORFX@@H@Z
 */

void __fastcall pathwide::WIDEPATHOBJ::vAddPoint(pathwide::WIDEPATHOBJ *this, const struct _POINTFIX *a2)
{
  struct _POINTFIX *v2; // r8

  v2 = (struct _POINTFIX *)*((_QWORD *)this + 16);
  if ( (unsigned __int64)v2 >= *((_QWORD *)this + 17) )
  {
    pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(this, a2, 0LL, 0);
  }
  else
  {
    *v2 = *a2;
    *((_QWORD *)this + 16) += 8LL;
  }
}
