/*
 * XREFs of _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1SRWExclusiveLock@@QEAA@XZ
 */

void __fastcall AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  SRWExclusiveLock::~SRWExclusiveLock((RTL_SRWLOCK **)(a2 + 48));
}
