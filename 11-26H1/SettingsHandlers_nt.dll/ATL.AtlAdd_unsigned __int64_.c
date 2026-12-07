/*
 * XREFs of ??$AtlAdd@_K@ATL@@YAJPEA_K_K1@Z
 * Callers:
 *     ?Allocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@HH@Z
 *     ?Create@CAtlPlex@ATL@@SAPEAU12@AEAPEAU12@_K1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::AtlAdd<unsigned __int64>(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  if ( ~a2 < a3 )
  {
    return 2147942487LL;
  }
  *a1 = a2 + a3;
  return 0LL;
}
