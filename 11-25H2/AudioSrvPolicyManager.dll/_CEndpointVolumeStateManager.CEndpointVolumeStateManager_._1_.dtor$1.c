/*
 * XREFs of _CEndpointVolumeStateManager::CEndpointVolumeStateManager_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CEndpointVolumeStateManager::CEndpointVolumeStateManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 48) + 16LL));
}
