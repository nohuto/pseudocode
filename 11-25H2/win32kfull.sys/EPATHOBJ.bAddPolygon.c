/*
 * XREFs of ?bAddPolygon@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 * Callers:
 *     ?bAddPgmToPath@@YAHAEAVEPATHOBJ@@JJJJJJ@Z
 *     ?bAddRectToPath@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 */

bool __fastcall EPATHOBJ::bAddPolygon(EPATHOBJ *this, const struct EXFORMOBJR *a2, const struct _POINTL *a3)
{
  char v5; // bl

  v5 = 0;
  if ( (unsigned __int8)EPATHOBJ::bMoveTo(this, 0LL, a3)
    && (unsigned __int8)EPATHOBJ::bPolyLineTo(this, 0LL, a3 + 1, 3LL) )
  {
    return (unsigned __int8)EPATHOBJ::bCloseFigure((__int64)this) != 0;
  }
  return v5;
}
