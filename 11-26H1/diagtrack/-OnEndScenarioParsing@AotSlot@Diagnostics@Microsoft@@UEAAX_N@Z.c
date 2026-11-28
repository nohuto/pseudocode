/*
 * XREFs of ?OnEndScenarioParsing@AotSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1802E1F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800DBF14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015D59C (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnEndScenarioParsing(Microsoft::Diagnostics::AotSlot *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  char v12; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 72LL) )
  {
    v12 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_18041C0E6,
      v5,
      v6,
      (__int64)&v12);
  }
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OnEndScenarioParsing((Microsoft::Diagnostics::AotSlot *)((char *)this + 1360));
  if ( !a2 )
  {
    v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v7 )
      v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v7 )
    {
      v11 = *((_QWORD *)this + 3);
      if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
              (__int64)this,
              (__int64)this + 8,
              &v11,
              0LL,
              0) )
      {
        v8 = *(_QWORD *)this;
        v11 = 0LL;
        v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *))(v8 + 32))(
               this,
               &GUID_NULL,
               &GUID_NULL,
               &v11);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x219,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v9);
      }
    }
  }
}
