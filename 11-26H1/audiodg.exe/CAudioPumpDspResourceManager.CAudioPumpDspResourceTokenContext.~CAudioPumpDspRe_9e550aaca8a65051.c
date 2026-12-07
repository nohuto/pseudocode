/*
 * XREFs of ??1CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAA@XZ
 * Callers:
 *     ??_GCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCAudioPumpDspResourceManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?ReleasePumpResourceId@CAudioPumpDspResourceManager@@QEAAJI@Z
 */

void __fastcall CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::~CAudioPumpDspResourceTokenContext(
        CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext *this,
        volatile int *a2,
        __int64 a3,
        __int64 a4)
{
  CAudioPumpDspResourceManager *v5; // rcx

  *(_QWORD *)this = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable';
  *((_QWORD *)this + 1) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `IDeviceGraphBufferFactory'};
  *((_QWORD *)this + 2) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>'};
  *((_QWORD *)this + 3) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `IDspAudioEndpointFactory'};
  *((_QWORD *)this + 4) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>'};
  *((_QWORD *)this + 5) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `IDspAudioProcessorFactory'};
  *((_QWORD *)this + 6) = &CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioPumpFactory>'};
  v5 = (CAudioPumpDspResourceManager *)*((_QWORD *)this + 9);
  if ( v5 )
  {
    CAudioPumpDspResourceManager::ReleasePumpResourceId(v5, *((_DWORD *)this + 20), a3, a4);
  }
  wil::com_ptr_t<CAudioPumpDspResourceManager,wil::err_returncode_policy>::~com_ptr_t<CAudioPumpDspResourceManager,wil::err_returncode_policy>(
    (__int64 *)this + 9,
    a2);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)this + 8);
  *((_DWORD *)this + 15) = -1073741823;
}
