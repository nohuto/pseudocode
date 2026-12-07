/*
 * XREFs of ?ReleaseHeatMap@CPrimitiveGroup@@AEAAXXZ
 * Callers:
 *     ??1CPrimitiveGroup@@MEAA@XZ
 *     ?BuildHeatMap@CPrimitiveGroup@@AEAAJXZ
 *     ?ProcessHeatMapChanges@CPrimitiveGroup@@AEAAXXZ
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ?ReleasePrimitiveCaches@CPrimitiveGroup@@AEAAX_N@Z
 */

void __fastcall CPrimitiveGroup::ReleaseHeatMap(CPrimitiveGroup *this)
{
  CPrimitiveGroup::ReleasePrimitiveCaches(this, 1);
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 72);
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 73);
}
