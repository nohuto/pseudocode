/*
 * XREFs of _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

void __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 64));
}
