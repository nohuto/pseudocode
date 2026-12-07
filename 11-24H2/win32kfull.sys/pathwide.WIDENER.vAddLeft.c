/*
 * XREFs of ?vAddLeft@WIDENER@pathwide@@IEAAXAEAVEVECTORFX@@H@Z
 * Callers:
 *     ?vAddJoin@WIDENER@pathwide@@IEAAXH@Z
 *     ?vAddRoundJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callees:
 *     ?vGrowPathAndAddPoint@WIDEPATHOBJ@pathwide@@IEAAXPEBU_POINTFIX@@PEAVEVECTORFX@@H@Z
 */

void __fastcall pathwide::WIDENER::vAddLeft(pathwide::WIDENER *this, struct EVECTORFX *a2)
{
  _DWORD *v2; // r8

  v2 = (_DWORD *)*((_QWORD *)this + 138);
  if ( (unsigned __int64)v2 >= *((_QWORD *)this + 139) )
  {
    pathwide::WIDEPATHOBJ::vGrowPathAndAddPoint(
      (pathwide::WIDENER *)((char *)this + 976),
      (const struct _POINTFIX *)((char *)this + 692),
      a2,
      1);
  }
  else
  {
    *v2 = *((_DWORD *)this + 173) - *(_DWORD *)a2;
    *(_DWORD *)(*((_QWORD *)this + 138) + 4LL) = *((_DWORD *)this + 174) - *((_DWORD *)a2 + 1);
    *((_QWORD *)this + 138) += 8LL;
  }
}
