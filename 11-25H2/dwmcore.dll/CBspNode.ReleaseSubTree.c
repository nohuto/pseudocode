/*
 * XREFs of ?ReleaseSubTree@CBspNode@@QEAAXXZ
 * Callers:
 *     ??1CBspNode@@EEAA@XZ
 *     ?PushPolygon@CBspNode@@QEAAJPEAVCPolygon@@_N@Z
 * Callees:
 *     ??$ReleaseInterface@VCPolygon@@@@YAXAEAPEAVCPolygon@@@Z
 */

void __fastcall CBspNode::ReleaseSubTree(CBspNode *this)
{
  ReleaseInterface<CPolygon>((__int64 *)this + 2);
  ReleaseInterface<CPolygon>((__int64 *)this + 3);
}
