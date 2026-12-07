/*
 * XREFs of ??0CPolygonBuilder@@QEAA@XZ
 * Callers:
 *     ?GetOutline@CPolygonShape@@UEBAJPEAUID2D1GeometrySink@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ??0?$CMILCOMBaseT@UID2D1SimplifiedGeometrySink@@U1@VCMilObjectDeleter@@@@IEAA@XZ
 */

CPolygonBuilder *__fastcall CPolygonBuilder::CPolygonBuilder(CPolygonBuilder *this)
{
  CPolygonBuilder *v1; // rcx

  CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>((__int64)this);
  *(_QWORD *)v1 = &CPolygonBuilder::`vftable';
  *((_QWORD *)v1 + 2) = (char *)v1 + 40;
  *((_QWORD *)v1 + 3) = (char *)v1 + 40;
  *((_QWORD *)v1 + 4) = (char *)v1 + 360;
  return v1;
}
