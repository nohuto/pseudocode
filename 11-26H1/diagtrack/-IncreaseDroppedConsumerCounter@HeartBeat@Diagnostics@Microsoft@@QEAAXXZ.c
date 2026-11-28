/*
 * XREFs of ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004CF64
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18004C0D0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(
        Microsoft::Diagnostics::HeartBeat *this,
        __int64 a2,
        int a3,
        int a4)
{
  const char *v5; // r9
  Microsoft::Diagnostics::LifetimeManager *v6; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const char *v9; // [rsp+40h] [rbp+8h] BYREF
  const char *v10; // [rsp+48h] [rbp+10h] BYREF

  if ( (*((_BYTE *)this + 48) & 1) == 0 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v9 = "IncreaseDroppedConsumerCounter";
      v10 = "m_sectionFlags.test(SectionsFlags::Ingestion)";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (_DWORD)this,
        (unsigned int)&unk_180422DD3,
        a3,
        a4,
        (__int64)&v10,
        (__int64)&v9);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v6);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( _Mtx_lock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 33) == 0x7FFFFFFF )
  {
LABEL_12:
    *((_DWORD *)this + 33) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18004D08FLL);
  }
  ++*((_QWORD *)this + 23);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488410, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x79,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v5);
  ++*(_DWORD *)(xmmword_180488410 + 4);
  _Mtx_unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
}
