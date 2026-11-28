/*
 * XREFs of ??1timed_mutex@std@@QEAA@XZ @ 0x180199778
 * Callers:
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D5D4C (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801EBEE0 (--1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x180218B64 (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180239D90 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802654FC (--1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$6 @ 0x180365144 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$2 @ 0x18036A2D3 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$7 @ 0x18036A334 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase_::_1_::dtor$3 @ 0x18036B944 (_Microsoft--Diagnostics--UtcApiManagerBase--UtcApiManagerBase_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$1 @ 0x18036C205 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$2 @ 0x18036C21E (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata_::_1_::dtor$1 @ 0x18036EB88 (_Microsoft--Diagnostics--WerUploadTimesMetadata--WerUploadTimesMetadata_--_1_--dtor$1.c)
 *     _dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__ @ 0x18037E8A0 (_dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__.c)
 * Callees:
 *     <none>
 */

void __fastcall std::timed_mutex::~timed_mutex(std::timed_mutex *this)
{
  _Cnd_destroy_in_situ((std::timed_mutex *)((char *)this + 32));
  _Mtx_destroy_in_situ(this);
}
