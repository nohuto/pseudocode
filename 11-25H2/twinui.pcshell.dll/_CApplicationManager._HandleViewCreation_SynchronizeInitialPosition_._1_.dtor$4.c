/*
 * XREFs of _CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 */

void __fastcall CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  CAutoSRWSharedLock::~CAutoSRWSharedLock((RTL_SRWLOCK **)(a2 + 152));
}
