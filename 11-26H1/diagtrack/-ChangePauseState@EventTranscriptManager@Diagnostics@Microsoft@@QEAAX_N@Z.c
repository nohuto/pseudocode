/*
 * XREFs of ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180320BF8
 * Callers:
 *     ?ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@UEAAJ_N@Z @ 0x180280890 (-ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@UEAAJ_N@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z @ 0x1801A4EB8 (--$-9V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?InterruptDbPersistConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1803253B0 (-InterruptDbPersistConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InterruptDbReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180325408 (-InterruptDbReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ChangePauseState(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  char v2; // r8
  __int64 v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 1978) )
  {
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x100000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v3,
          byte_180424A5D);
    }
  }
  else
  {
    *((_BYTE *)this + 1976) = v2;
    if ( v2 )
    {
      std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2104));
      if ( wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((_QWORD *)this + 273) )
      {
        Microsoft::Diagnostics::EventTranscriptManager::InterruptDbReadApiConnection(this);
        Microsoft::Diagnostics::EventTranscriptManager::InterruptDbPersistConnection(this);
        _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 21);
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 273), 0x2710u) )
          wil::details::in1diag3::Log_Win32(
            retaddr,
            (void *)0x3A3,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x5B4);
      }
      _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2104));
    }
  }
}
