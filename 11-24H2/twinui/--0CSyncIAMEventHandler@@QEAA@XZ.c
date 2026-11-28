/*
 * XREFs of ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x18002A038
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002A1D0 (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@WRL@Microsoft@@QEAA@XZ @ 0x180029F90 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIS.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x18005FA7C (--0CGITRegistrationList@@QEAA@XZ.c)
 */

CSyncIAMEventHandler *__fastcall CSyncIAMEventHandler::CSyncIAMEventHandler(CSyncIAMEventHandler *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>(this);
  *((_DWORD *)this + 28) = 0;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::`vftable';
  *((_QWORD *)this + 3) = &CSyncIAMEventHandler::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CSyncIAMEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CSyncIAMEventHandler::`vftable'{for `ISyncIAMEventHandler'};
  *((_QWORD *)this + 12) = &CSyncIAMEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IActiveZBandNotificationForMonitorService>'};
  *((_QWORD *)this + 15) = 0LL;
  CGITRegistrationList::CGITRegistrationList((CSyncIAMEventHandler *)((char *)this + 128));
  return this;
}
