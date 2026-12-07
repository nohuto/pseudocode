/*
 * XREFs of ?ReleaseHeatMap@CPrimitiveGroup@@AEAAXXZ
 * Callers:
 *     ??1CPrimitiveGroup@@MEAA@XZ
 *     ?BuildHeatMap@CPrimitiveGroup@@AEAAJXZ
 *     ?ProcessHeatMapChanges@CPrimitiveGroup@@AEAAXXZ
 * Callees:
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 *     ?ReleasePrimitiveCaches@CPrimitiveGroup@@AEAAX_N@Z
 */

void __fastcall CPrimitiveGroup::ReleaseHeatMap(CPrimitiveGroup *this)
{
  CPrimitiveGroup::ReleasePrimitiveCaches(this, 1);
  ReleaseInterface<ID2D1Geometry>((__int64 *)this + 54);
  ReleaseInterface<ID2D1Geometry>((__int64 *)this + 55);
}
