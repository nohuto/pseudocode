/*
 * XREFs of ??1CTraceCollector@@UEAA@XZ @ 0x1400636AC
 * Callers:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003C35C (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WinMain @ 0x14005AD20 (WinMain.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x140063670 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 * Callees:
 *     WaitForAndDeleteWait @ 0x14003A174 (WaitForAndDeleteWait.c)
 *     ??1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x14003FC8C (--1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x14006370C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065BD4 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CTraceCollector::~CTraceCollector(CTraceCollector *this)
{
  PTP_WAIT *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CTraceCollector::`vftable';
  v2 = (PTP_WAIT *)((char *)this + 96);
  if ( *v2 )
    WaitForAndDeleteWait(v2);
  Microsoft::Diagnostics::UtcApiWrapper::~UtcApiWrapper((CTraceCollector *)((char *)this + 104));
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((char *)this + 88);
  v3 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v3 )
    operator delete(v3, 0x90uLL);
  CDataStoreObject::~CDataStoreObject(this);
}
