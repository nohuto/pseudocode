/*
 * XREFs of ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014F8D0
 * Callers:
 *     ?DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802AF3E0 (-DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B1B40 (-DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B3E90 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B5330 (-DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x18000A828 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3@U3@U3@U-$_tl.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U4@U3@U4@U1@U?$_tlgWrapperByVal@$03@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@6563AEBU?$_tlgWrapperByVal@$03@@7@Z @ 0x18000A934 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperB.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800AB000 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18014FC7C (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x18018DB7C (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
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
  Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // [rsp+70h] [rbp-98h] BYREF
  __int64 v15; // [rsp+78h] [rbp-90h] BYREF
  __int64 v16; // [rsp+80h] [rbp-88h] BYREF
  __int64 v17; // [rsp+88h] [rbp-80h] BYREF
  struct Microsoft::Diagnostics::ITraceProfileDef *v18; // [rsp+90h] [rbp-78h] BYREF
  std::_Ref_count_base *v19; // [rsp+98h] [rbp-70h]
  __int128 v20; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-58h] BYREF
  __int16 v22; // [rsp+B8h] [rbp-50h]
  wchar_t *v23; // [rsp+C0h] [rbp-48h] BYREF
  __int16 v24; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  char v26; // [rsp+110h] [rbp+8h] BYREF
  char v27; // [rsp+118h] [rbp+10h] BYREF
  int v28; // [rsp+120h] [rbp+18h] BYREF
  __int64 v29; // [rsp+128h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804643B0,
      byte_1804067C7);
  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 524352LL) )
  {
    v26 = *((_BYTE *)this + 61);
    v27 = *((_BYTE *)this + 60);
    v28 = *((_DWORD *)this + 14);
    v29 = *((_QWORD *)this + 6);
    v15 = *((_QWORD *)this + 5);
    v14 = *((_QWORD *)this + 4);
    v16 = *((_QWORD *)this + 3);
    v17 = (__int64)this + 8;
    v5 = 2LL * *((unsigned __int8 *)this + 360);
    v18 = (struct Microsoft::Diagnostics::ITraceProfileDef *)(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 360)];
    LOWORD(v19) = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v5 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v5,
      (__int64)&unk_1804067F2,
      a3,
      TraceBufferSizeBytes,
      (__int64 *)&v18,
      &v17,
      (__int64)&v16,
      (__int64)&v14,
      (__int64)&v15,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26);
  }
  v6 = (_QWORD *)*((_QWORD *)this + 18);
  v7 = (_QWORD *)*v6;
  while ( v7 != v6 )
  {
    v8 = v7[3];
    LODWORD(v29) = 0;
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            (__int64)a2,
                            a3,
                            (const char *)TraceBufferSizeBytes);
    try
    {
      v20 = *(_OWORD *)(v8 + 16);
      Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITraceProfileDef>(ScenarioObjectCache);
      a2 = v18;
      if ( v18 )
      {
        TraceBufferSizeBytes = (unsigned int)Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
                                               this,
                                               v18,
                                               (unsigned int *)&v29);
        if ( (unsigned int)dword_1804643B0 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1804643B0, 524352LL) )
          {
            LODWORD(v14) = TraceBufferSizeBytes;
            LODWORD(v15) = v29;
            v10 = *((_QWORD *)v18 + 6);
            v21 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v18 + 32);
            v22 = v10;
            v26 = *(_BYTE *)(v8 + 6);
            v17 = *(_QWORD *)(v8 + 8);
            v27 = *(_BYTE *)(v8 + 1);
            LOBYTE(v28) = *(_BYTE *)v8;
            v16 = *(_QWORD *)(v8 + 24);
            *(_QWORD *)&v20 = v8 + 40;
            v11 = 2LL * *((unsigned __int8 *)this + 360);
            v23 = (&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 360)];
            v24 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v11 + 4);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v11,
              (__int64)&unk_1804066B4,
              v12,
              v13,
              (__int64 *)&v23,
              (__int64 *)&v20,
              (__int64)&v16,
              (__int64)&v28,
              (__int64)&v27,
              (__int64)&v17,
              (__int64)&v26,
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
        (void *)0x653,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)TraceBufferSizeBytes);
      break;
    }
  }
  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804643B0,
      byte_18040679C);
}
