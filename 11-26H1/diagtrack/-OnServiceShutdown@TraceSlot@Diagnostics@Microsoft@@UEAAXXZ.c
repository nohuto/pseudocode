/*
 * XREFs of ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802DC530
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802E0D50 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800DBF14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014BE18 (-CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802E4E50 (-OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@UCacheTraceInfo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceShutdown(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  char v6; // si
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // [rsp+38h] [rbp-49h] BYREF
  char v10; // [rsp+40h] [rbp-41h] BYREF
  char v11; // [rsp+41h] [rbp-40h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-29h] BYREF
  _DWORD *v14; // [rsp+78h] [rbp-9h]
  __int64 v15; // [rsp+80h] [rbp-1h]
  wchar_t *v16; // [rsp+88h] [rbp+7h]
  _DWORD v17[2]; // [rsp+90h] [rbp+Fh] BYREF
  char *v18; // [rsp+98h] [rbp+17h]
  __int64 v19; // [rsp+A0h] [rbp+1Fh]
  char *v20; // [rsp+A8h] [rbp+27h]
  __int64 v21; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 80LL) )
  {
    v4 = 2LL * *((unsigned __int8 *)this + 360);
    v12[0] = (std::_Ref_count_base *)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2
                                                                                               * *((unsigned __int8 *)this
                                                                                                 + 360)];
    LOWORD(v12[1]) = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v4,
      (__int64)&unk_18041B12A,
      v2,
      v3,
      (__int64)v12);
  }
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    v6 = *((_BYTE *)this + 61);
    *(_OWORD *)v12 = 0LL;
    v9 = *((_QWORD *)this + 3);
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v9, v12, 0) )
    {
      if ( *((_BYTE *)v12[0] + 1) || v6 )
      {
        v8 = Microsoft::Diagnostics::RunningTraceInfo::OnServiceShutdown((char *)this + 8, v12);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x28D,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v8);
        Microsoft::Diagnostics::Tracer::CancelInProgressSave((Microsoft::Diagnostics::TraceSlot *)((char *)this + 368));
        goto LABEL_19;
      }
      if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 80LL) )
      {
        v10 = 0;
        v11 = 0;
        v7 = 2LL * *((unsigned __int8 *)this + 360);
        v20 = &v10;
        v21 = 1LL;
        v18 = &v11;
        v19 = 1LL;
        v14 = v17;
        v15 = 2LL;
        v16 = (&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[v7];
        v17[0] = (unsigned __int16)(2
                                  * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v7 + 4));
        v17[1] = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1804793B8,
          byte_18041B165,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v13);
      }
      LODWORD(v9) = 16843009;
    }
    else
    {
      LODWORD(v9) = 65793;
    }
    HIDWORD(v9) = 1;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __int64))(*(_QWORD *)this + 184LL))(this, v9);
LABEL_19:
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
  }
}
