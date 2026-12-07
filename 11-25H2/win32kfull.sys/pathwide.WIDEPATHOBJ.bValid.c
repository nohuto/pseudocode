/*
 * XREFs of ?bValid@WIDEPATHOBJ@pathwide@@QEBAHXZ
 * Callers:
 *     ?bPolygonizePen@WIDEPENOBJ@pathwide@@QEAAHAEBVEXFORMOBJ@@J@Z
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?vGrowPathAndAddPoint@WIDEPATHOBJ@pathwide@@IEAAXPEBU_POINTFIX@@PEAVEVECTORFX@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall pathwide::WIDEPATHOBJ::bValid(pathwide::WIDEPATHOBJ *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 1) )
  {
    if ( !*((_DWORD *)this + 30) )
    {
      return 1LL;
    }
  }
  return result;
}
