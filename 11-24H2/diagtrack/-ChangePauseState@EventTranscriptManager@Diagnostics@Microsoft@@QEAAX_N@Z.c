/*
 * XREFs of ?ChangePauseState@EventTranscriptManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180303374
 * Callers:
 *     ?ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@UEAAJ_N@Z @ 0x18023CAA0 (-ChangeEtmPauseState@UtcApiManager@Diagnostics@Microsoft@@UEAAJ_N@Z.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B868C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B6BC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?InterruptDbPersistConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180308268 (-InterruptDbPersistConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InterruptDbReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1803082C0 (-InterruptDbReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ChangePauseState(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        char a2)
{
  __int64 v3; // rcx
  struct _Mtx_internal_imp_t *v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 1594) )
  {
    if ( (unsigned int)dword_180466348 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_180466348, 0x100000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v3,
          byte_18041105C);
    }
  }
  else
  {
    *((_BYTE *)this + 1592) = a2;
    if ( a2 )
    {
      v4 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1720);
      std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1720));
      if ( (unsigned __int64)(*((_QWORD *)this + 219) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::EventTranscriptManager::InterruptDbReadApiConnection(this);
        Microsoft::Diagnostics::EventTranscriptManager::InterruptDbPersistConnection(this);
        _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 15);
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 219), 0x2710u) )
          wil::details::in1diag3::Log_Win32(
            retaddr,
            (void *)0x3A3,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x5B4);
      }
      _Mtx_unlock(v4);
    }
  }
}
