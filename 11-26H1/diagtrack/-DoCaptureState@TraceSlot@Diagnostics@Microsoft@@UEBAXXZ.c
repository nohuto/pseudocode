/*
 * XREFs of ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801A0C00
 * Callers:
 *     ?DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802E0980 (-DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802E1E50 (-DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802E2870 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802E3430 (-DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x18000B1A8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3@U3@U3@U-$_tl.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U4@U3@U4@U1@U?$_tlgWrapperByVal@$03@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@6563AEBU?$_tlgWrapperByVal@$03@@7@Z @ 0x18000B2B4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperB.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x18002450C (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801477CC (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x1801A0FC0 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 *     ?GetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x1801FC144 (-GetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@DU-$char_traits@D.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSlot::DoCaptureState(
        Microsoft::Diagnostics::TraceSlot *this,
        struct Microsoft::Diagnostics::ITraceProfileDef *a2,
        __int64 a3,
        __int64 TraceBufferSizeBytes)
{
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // r12
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+88h] [rbp-A0h] BYREF
  struct Microsoft::Diagnostics::ITraceProfileDef *v18; // [rsp+90h] [rbp-98h] BYREF
  std::_Ref_count_base *v19; // [rsp+98h] [rbp-90h]
  __int64 v20; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-80h] BYREF
  __int16 v22; // [rsp+B0h] [rbp-78h]
  wchar_t *v23; // [rsp+B8h] [rbp-70h] BYREF
  __int16 v24; // [rsp+C0h] [rbp-68h]
  __int128 v25; // [rsp+D0h] [rbp-58h] BYREF
  _BYTE v26[16]; // [rsp+E0h] [rbp-48h] BYREF
  _BYTE v27[56]; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  char v29; // [rsp+130h] [rbp+8h] BYREF
  char v30; // [rsp+138h] [rbp+10h] BYREF
  int v31; // [rsp+140h] [rbp+18h] BYREF
  __int64 v32; // [rsp+148h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804793B8,
      byte_18041AC1F);
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 524352LL) )
  {
    v29 = *((_BYTE *)this + 61);
    v30 = *((_BYTE *)this + 60);
    v31 = *((_DWORD *)this + 14);
    v32 = *((_QWORD *)this + 6);
    v15 = *((_QWORD *)this + 5);
    v14 = *((_QWORD *)this + 4);
    v16 = *((_QWORD *)this + 3);
    v17 = (__int64)this + 8;
    v5 = 2LL * *((unsigned __int8 *)this + 360);
    v18 = (struct Microsoft::Diagnostics::ITraceProfileDef *)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 360)];
    LOWORD(v19) = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v5 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v5,
      (__int64)&unk_18041AC4A,
      a3,
      TraceBufferSizeBytes,
      (__int64 *)&v18,
      &v17,
      (__int64)&v16,
      (__int64)&v14,
      (__int64)&v15,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29);
  }
  v6 = (_QWORD *)*((_QWORD *)this + 18);
  v7 = (_QWORD *)*v6;
  while ( v7 != v6 )
  {
    v8 = v7[3];
    LODWORD(v32) = 0;
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            (__int64)a2,
                            a3,
                            (const char *)TraceBufferSizeBytes);
    try
    {
      v25 = *(_OWORD *)(v8 + 16);
      Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITraceProfileDef>(
        (__int64)ScenarioObjectCache,
        &v18,
        (unsigned __int16 *)&v25);
      a2 = v18;
      if ( v18 )
      {
        TraceBufferSizeBytes = (unsigned int)Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
                                               this,
                                               v18,
                                               (unsigned int *)&v32);
        if ( (unsigned int)dword_1804793B8 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1804793B8, 524352LL) )
          {
            LODWORD(v14) = TraceBufferSizeBytes;
            LODWORD(v15) = v32;
            Microsoft::Diagnostics::ITraceProfileDef::GetProfile(v18, v26);
            v21 = *(_QWORD *)Microsoft::Diagnostics::ITraceProfileDef::GetProfile(v10, v27);
            v22 = v11;
            v29 = *(_BYTE *)(v8 + 6);
            v17 = *(_QWORD *)(v8 + 8);
            v30 = *(_BYTE *)(v8 + 1);
            LOBYTE(v31) = *(_BYTE *)v8;
            v16 = *(_QWORD *)(v8 + 24);
            v20 = v8 + 40;
            v12 = 2LL * *((unsigned __int8 *)this + 360);
            v23 = (&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 360)];
            v24 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v12 + 4);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v12,
              (__int64)&unk_18041AD1C,
              v11,
              v13,
              (__int64 *)&v23,
              &v20,
              (__int64)&v16,
              (__int64)&v31,
              (__int64)&v30,
              (__int64)&v17,
              (__int64)&v29,
              &v21,
              (__int64)&v15,
              (__int64)&v14);
          }
        }
      }
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      v7 = (_QWORD *)*v7;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x651,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)TraceBufferSizeBytes);
      break;
    }
  }
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804793B8,
      byte_18041AE04);
}
