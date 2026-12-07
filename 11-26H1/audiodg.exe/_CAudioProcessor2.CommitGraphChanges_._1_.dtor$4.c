/*
 * XREFs of _CAudioProcessor2::CommitGraphChanges_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CAudioProcessor2::CommitGraphChanges_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((_RTL_CRITICAL_SECTION **)(a2 + 288));
}
