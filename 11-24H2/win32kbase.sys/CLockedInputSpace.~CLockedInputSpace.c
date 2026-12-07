/*
 * XREFs of ??1CLockedInputSpace@@QEAA@XZ
 * Callers:
 *     NtInputSpaceRegionFromPoint
 * Callees:
 *     <none>
 */

void __fastcall CLockedInputSpace::~CLockedInputSpace(PERESOURCE **this)
{
  ExReleaseResourceAndLeaveCriticalRegion(*this[1]);
}
