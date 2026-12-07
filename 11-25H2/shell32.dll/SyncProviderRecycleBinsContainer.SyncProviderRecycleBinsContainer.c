/*
 * XREFs of ??0SyncProviderRecycleBinsContainer@@QEAA@XZ
 * Callers:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ
 */

SyncProviderRecycleBinsContainer *__fastcall SyncProviderRecycleBinsContainer::SyncProviderRecycleBinsContainer(
        SyncProviderRecycleBinsContainer *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &SyncProviderRecycleBinsContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &SyncProviderRecycleBinsContainer::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &SyncProviderRecycleBinsContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &SyncProviderRecycleBinsContainer::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 29) = &SyncProviderRecycleBinsContainer::`vftable';
  return this;
}
