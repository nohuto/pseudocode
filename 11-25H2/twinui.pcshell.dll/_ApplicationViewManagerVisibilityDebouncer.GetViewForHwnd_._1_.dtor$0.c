/*
 * XREFs of _ApplicationViewManagerVisibilityDebouncer::GetViewForHwnd_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 */

void __fastcall ApplicationViewManagerVisibilityDebouncer::GetViewForHwnd_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CAutoSRWSharedLock::~CAutoSRWSharedLock((RTL_SRWLOCK **)(a2 + 64));
}
