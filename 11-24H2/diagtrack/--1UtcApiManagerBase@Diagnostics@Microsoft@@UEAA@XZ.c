/*
 * XREFs of ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801ECA70
 * Callers:
 *     ??1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801EC1E4 (--1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GUtcApiManagerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180230CF0 (--_GUtcApiManagerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023B0D0 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::make_unique_Microsoft::Diagnostics::AgentUtcApiManager_0__::_1_::dtor$2 @ 0x180367F02 (_std--make_unique_Microsoft--Diagnostics--AgentUtcApiManager_0__--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$0 @ 0x18036D911 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$0.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1timed_mutex@std@@QEAA@XZ @ 0x1801998D8 (--1timed_mutex@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManagerBase::~UtcApiManagerBase(
        Microsoft::Diagnostics::UtcApiManagerBase *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx
  wil::details *v4; // rcx

  std::timed_mutex::~timed_mutex((Microsoft::Diagnostics::UtcApiManagerBase *)((char *)this + 64));
  v3 = (wil::details *)*((_QWORD *)this + 7);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  v4 = (wil::details *)*((_QWORD *)this + 6);
  if ( v4 )
    wil::details::CloseHandle(v4, v2);
  Microsoft::Diagnostics::ApiServer::~ApiServer(this);
}
