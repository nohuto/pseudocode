/*
 * XREFs of ?AddScript@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VActionDestination@23@V?$span@$$CBUTargetingRule@Diagnostics@Microsoft@@$0?0@gsl@@UScenarioDbLookupPair@23@@Z @ 0x18027B150
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18026E2EC (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?_Tidy@?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18019221C (-_Tidy@-$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$?0V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@$0A@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@0AEBV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@1@@Z @ 0x180279D50 (--$-0V-$span_iterator@$$CBUTargetingRule@Diagnostics@Microsoft@@@details@gsl@@$0A@@-$vector@UTar.c)
 *     ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x18027B348 (-AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScr.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::DTraceManager::AddScript(
        __int64 a1,
        _OWORD *a2,
        char a3,
        _QWORD *a4,
        __int64 a5)
{
  int v9; // edx
  __int64 v10; // rcx
  _QWORD *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  char v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v24; // [rsp+68h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  __m128i v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+90h] [rbp-70h]
  __m128i v28; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-50h]
  __m128i v30; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v31; // [rsp+D0h] [rbp-30h]
  _OWORD v32[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v33[4]; // [rsp+100h] [rbp+0h] BYREF
  char v34[32]; // [rsp+120h] [rbp+20h] BYREF
  _OWORD *v35; // [rsp+140h] [rbp+40h]
  int v36; // [rsp+148h] [rbp+48h]
  int v37; // [rsp+14Ch] [rbp+4Ch]
  char *v38; // [rsp+150h] [rbp+50h]
  int v39; // [rsp+158h] [rbp+58h]
  int v40; // [rsp+15Ch] [rbp+5Ch]
  _QWORD *v41; // [rsp+160h] [rbp+60h]
  int v42; // [rsp+168h] [rbp+68h]
  int v43; // [rsp+16Ch] [rbp+6Ch]
  __int64 *v44; // [rsp+170h] [rbp+70h]
  int v45; // [rsp+178h] [rbp+78h]
  int v46; // [rsp+17Ch] [rbp+7Ch]

  if ( *(_BYTE *)(a1 + 40) )
  {
    if ( (unsigned int)dword_1804643B0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804643B0, 8LL) )
      {
        v22 = *(_QWORD *)(a5 + 8);
        v23[0] = *v11;
        v18 = a3;
        v44 = &v22;
        v45 = v9;
        v46 = 0;
        v41 = v23;
        v42 = v9;
        v43 = 0;
        v38 = &v18;
        v39 = 1;
        v40 = 0;
        v35 = a2;
        v36 = 16;
        v37 = 0;
        tlgWriteTransfer_EventWriteTransfer(v10, byte_1804033D3, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v34);
      }
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v23,
      (std::_Mutex_base *)(a1 + 8));
    v12 = a4[1];
    v13 = v12 + 40LL * *a4;
    v24.m128i_i64[0] = v12;
    v24.m128i_i64[1] = v13;
    v25 = v13;
    v26.m128i_i64[0] = v12;
    v26.m128i_i64[1] = v13;
    v27 = v12;
    v28 = v24;
    v29 = v13;
    v30 = v26;
    v31 = v12;
    std::vector<Microsoft::Diagnostics::TargetingRule>::vector<Microsoft::Diagnostics::TargetingRule>(&v19, &v30, &v28);
    v32[0] = *a2;
    v32[1] = *(_OWORD *)a5;
    v14 = v21;
    v21 = 0LL;
    v15 = v20;
    v20 = 0LL;
    v16 = v19;
    v19 = 0LL;
    v33[0] = v16;
    v33[1] = v15;
    v33[2] = v14;
    LOBYTE(v17) = a3;
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::AddScriptData(a1 + 168, v32, v17);
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>::_Tidy((__int64)v33);
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>::_Tidy((__int64)&v19);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
  }
}
