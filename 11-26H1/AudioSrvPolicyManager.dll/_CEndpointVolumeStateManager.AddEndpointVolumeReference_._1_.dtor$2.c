/*
 * XREFs of _CEndpointVolumeStateManager::AddEndpointVolumeReference_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@std@@QEAA@XZ
 */

void __fastcall CEndpointVolumeStateManager::AddEndpointVolumeReference_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::unique_ptr<CEndpointVolumeState>::~unique_ptr<CEndpointVolumeState>((CEndpointVolumeState **)(a2 + 40));
}
