/*
 * XREFs of _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1SRWExclusiveLock@@QEAA@XZ
 */

void __fastcall AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  SRWExclusiveLock::~SRWExclusiveLock((RTL_SRWLOCK **)(a2 + 152));
}
