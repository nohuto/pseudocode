/*
 * XREFs of ??1?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@@std@@QEAA@XZ
 *     ?AddEndpointVolumeReference@CEndpointVolumeStateManager@@UEAAJPEBGAEA_N1AEAM11@Z
 *     _CEndpointVolumeStateManager::AddEndpointVolumeReference_::_1_::dtor$2
 * Callees:
 *     ??1CEndpointVolumeState@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<CEndpointVolumeState>::~unique_ptr<CEndpointVolumeState>(CEndpointVolumeState **a1)
{
  CEndpointVolumeState *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CEndpointVolumeState::~CEndpointVolumeState(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x38);
  }
}
