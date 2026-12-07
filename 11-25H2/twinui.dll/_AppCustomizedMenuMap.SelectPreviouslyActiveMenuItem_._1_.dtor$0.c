/*
 * XREFs of _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SRWExclusiveLock@@QEAA@XZ
 */

void __fastcall AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  SRWExclusiveLock::~SRWExclusiveLock((RTL_SRWLOCK **)(a2 + 200));
}
