/*
 * XREFs of ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC96C
 * Callers:
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED4C4 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18019A228 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC8E8 (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC9FC (--1UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ECAB4 (--1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerListener::~TriggerListener(
        Microsoft::Diagnostics::TriggerListener *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v5; // rdx
  wil::details *v6; // rcx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::TriggerListener *)((char *)this + 576),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::XTokenIdentityProvider::~XTokenIdentityProvider((Microsoft::Diagnostics::TriggerListener *)((char *)this + 520));
  Microsoft::Diagnostics::UserIdentityCache::~UserIdentityCache((Microsoft::Diagnostics::TriggerListener *)((char *)this + 448));
  `eh vector destructor iterator'(
    (char *)this + 400,
    16LL,
    3LL,
    (void (__fastcall *)(char *))std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>);
  v6 = (wil::details *)*((_QWORD *)this + 49);
  if ( v6 )
    wil::details::CloseHandle(v6, v5);
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer((Microsoft::Diagnostics::TriggerListener *)((char *)this + 280));
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer((Microsoft::Diagnostics::TriggerListener *)((char *)this + 168));
  Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer((Microsoft::Diagnostics::TriggerListener *)((char *)this + 56));
  Microsoft::Diagnostics::ThrottleMonitor::~ThrottleMonitor(this);
}
