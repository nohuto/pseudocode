/*
 * XREFs of ??0CAPOEndpointNotificationsHandler@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCAPOEndpointNotificationsHandler@@V1@AEAPEAUIMMDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVCAPOEndpointNotificationsHandler@@AEAPEAUIMMDevice@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UIAudioPump@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAudioEndpointVolumeInternalCallback@@@WRL@Microsoft@@QEAA@XZ
 */

CAPOEndpointNotificationsHandler *__fastcall CAPOEndpointNotificationsHandler::CAPOEndpointNotificationsHandler(
        CAPOEndpointNotificationsHandler *this)
{
  CAPOEndpointNotificationsHandler *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IAudioEndpointVolumeInternalCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IAudioEndpointVolumeInternalCallback>(this);
  *(_QWORD *)this = &CAPOEndpointNotificationsHandler::`vftable';
  *((_QWORD *)this + 1) = &CAPOEndpointNotificationsHandler::`vftable'{for `IAudioEndpointVolumeInternalCallback'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IAudioEndpointVolumeInternalCallback>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 5) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  wil::com_ptr_t<IAudioPump,wil::err_returncode_policy>::com_ptr_t<IAudioPump,wil::err_returncode_policy>((_QWORD *)this + 11);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 96), 0, 0);
  *((_BYTE *)this + 136) = 0;
  *((_QWORD *)this + 18) = 0LL;
  wil::com_ptr_t<IAudioPump,wil::err_returncode_policy>::com_ptr_t<IAudioPump,wil::err_returncode_policy>((_QWORD *)this + 19);
  wil::com_ptr_t<IAudioPump,wil::err_returncode_policy>::com_ptr_t<IAudioPump,wil::err_returncode_policy>((_QWORD *)this + 20);
  *((_QWORD *)this + 21) = 0LL;
  result = this;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  return result;
}
