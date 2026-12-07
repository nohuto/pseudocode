/*
 * XREFs of _SnapFlyoutHost::OnFlyoutInstanceReady_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

void __fastcall SnapFlyoutHost::OnFlyoutInstanceReady_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 112));
}
