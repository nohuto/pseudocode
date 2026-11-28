/*
 * XREFs of ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027C2CC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801154A8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_188_::_lambda_9__void_::_Do_call @ 0x1802256B0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_188_-_ea_1802256B0.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x18027AF3C (--1-$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ.c)
 *     ??4?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18027AF64 (--4-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioScrip.c)
 *     ?BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027B3C4 (-BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027B680 (-Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Diff@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@SA?AU?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@AEBV1234@0@Z @ 0x18027BA50 (-Diff@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@SA-AU-$pair@VDTraceRequestCol.c)
 *     ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x18027C7BC (-OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@.c)
 *     ?OnScenarioScriptDataRemoved@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x18027C9B4 (-OnScenarioScriptDataRemoved@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@12.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnEndScenarioParsing(
        Microsoft::Diagnostics::DTraceManager *this)
{
  __int64 v2; // rdx
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v3; // r15
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *i; // rdi
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v5; // r15
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *j; // rdi
  __int64 v7; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h] BYREF
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v11; // [rsp+58h] [rbp-B0h] BYREF
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v12; // [rsp+60h] [rbp-A8h]
  __int64 v13; // [rsp+70h] [rbp-98h]
  __int64 v14; // [rsp+78h] [rbp-90h]
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v15; // [rsp+88h] [rbp-80h]
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v16; // [rsp+90h] [rbp-78h]
  __int64 v17; // [rsp+A0h] [rbp-68h]
  __int64 v18; // [rsp+A8h] [rbp-60h]
  _BYTE v19[16]; // [rsp+B8h] [rbp-50h] BYREF
  char v20[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v21; // [rsp+E8h] [rbp-20h]
  __int64 v22; // [rsp+F0h] [rbp-18h]
  __int64 *v23; // [rsp+F8h] [rbp-10h]
  __int64 v24; // [rsp+100h] [rbp-8h]
  __int64 *v25; // [rsp+108h] [rbp+0h]
  __int64 v26; // [rsp+110h] [rbp+8h]
  __int64 *v27; // [rsp+118h] [rbp+10h]
  __int64 v28; // [rsp+120h] [rbp+18h]

  if ( *((_BYTE *)this + 40) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v19,
      (Microsoft::Diagnostics::DTraceManager *)((char *)this + 8));
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff(
      (__int64)&v11,
      (_QWORD **)this + 15,
      (_QWORD **)this + 21);
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 8LL) )
    {
      v7 = 0x6DB6DB6DB6DB6DB7LL * ((v18 - v17) >> 3);
      v8 = 0x6DB6DB6DB6DB6DB7LL * ((v16 - v15) >> 3);
      v9 = 0x6DB6DB6DB6DB6DB7LL * ((v14 - v13) >> 3);
      v10 = 0x6DB6DB6DB6DB6DB7LL * ((v12 - v11) >> 3);
      v27 = &v7;
      v28 = v2;
      v25 = &v8;
      v26 = v2;
      v23 = &v9;
      v24 = v2;
      v21 = &v10;
      v22 = v2;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1804643B0,
        byte_180403466,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v20);
    }
    v3 = v16;
    for ( i = v15; i != v3; i = (struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)((char *)i + 56) )
      Microsoft::Diagnostics::DTraceManager::OnScenarioScriptDataRemoved(this, i);
    v5 = v12;
    for ( j = v11; j != v5; j = (struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)((char *)j + 56) )
      Microsoft::Diagnostics::DTraceManager::OnScenarioScriptDataAdded(this, j);
    std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::operator=(
      (_QWORD *)this + 15,
      (_QWORD *)this + 21);
    std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::operator=(
      (_QWORD *)this + 18,
      (_QWORD *)this + 24);
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Clear((Microsoft::Diagnostics::DTraceManager *)((char *)this + 168));
    std::pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>::~pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>((Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *)&v11);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
    Microsoft::Diagnostics::DTraceManager::BroadcastDScriptRequestsToAgents(this);
  }
}
