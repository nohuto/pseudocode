/*
 * XREFs of _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

void __fastcall HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 104));
}
