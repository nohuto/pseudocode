/*
 * XREFs of ??$AtlAdd@_K@ATL@@YAJPEA_K_K1@Z @ 0x18006A744
 * Callers:
 *     ?Create@CAtlPlex@ATL@@SAPEAU12@AEAPEAU12@_K1@Z @ 0x180292338 (-Create@CAtlPlex@ATL@@SAPEAU12@AEAPEAU12@_K1@Z.c)
 *     ?Allocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@HH@Z @ 0x1802BAAD0 (-Allocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::AtlAdd<unsigned __int64>(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  if ( ~a2 < a3 )
    return 2147942487LL;
  *a1 = a2 + a3;
  return 0LL;
}
