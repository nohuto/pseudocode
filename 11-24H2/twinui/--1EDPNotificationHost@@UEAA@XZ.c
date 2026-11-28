/*
 * XREFs of ??1EDPNotificationHost@@UEAA@XZ @ 0x180085A48
 * Callers:
 *     ??_GEDPNotificationHost@@UEAAPEAXI@Z @ 0x1802D6130 (--_GEDPNotificationHost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A00 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180085B60 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCWRLObject.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180086014 (--1CGITRegistrationList@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall EDPNotificationHost::~EDPNotificationHost(EDPNotificationHost *this)
{
  Concurrency::details::_RefCounter *v2; // rcx

  CGITRegistrationList::~CGITRegistrationList((EDPNotificationHost *)((char *)this + 168));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 18);
  if ( v2 )
    Concurrency::details::_RefCounter::_Destroy(v2);
  *((_DWORD *)this + 33) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>(this);
}
