/*
 * XREFs of ??0_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@QEAA@PEAV1@@Z
 * Callers:
 *     ??$Make@V_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@PEAV2@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@@12@$$QEAPEAVCEndpointVolumeState@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *__fastcall CEndpointVolumeState::_CEndpointVolumeNotificationDelegator::_CEndpointVolumeNotificationDelegator(
        CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *this,
        struct CEndpointVolumeState *a2)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CEndpointVolumeState::_CEndpointVolumeNotificationDelegator::`vftable';
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 16), 0, 0);
  *((_QWORD *)this + 7) = a2;
  return this;
}
