/*
 * XREFs of _AppUsageTracker::RefreshAppActivity_::_1_::dtor$14
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

void __fastcall AppUsageTracker::RefreshAppActivity_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 432));
}
