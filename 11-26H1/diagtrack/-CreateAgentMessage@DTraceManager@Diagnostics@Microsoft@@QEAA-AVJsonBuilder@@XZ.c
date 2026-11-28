/*
 * XREFs of ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x1802BC860
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BC5FC (-BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180131568 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?LookupScript@DTraceManager@Diagnostics@Microsoft@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UScenarioDbLookupPair@23@@Z @ 0x1802BD408 (-LookupScript@DTraceManager@Diagnostics@Microsoft@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::DTraceManager::CreateAgentMessage(__int64 a1, __int64 a2)
{
  __int64 Src; // rsi
  __int64 v5; // r15
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rbx
  char *v10; // rcx
  size_t Size; // [rsp+30h] [rbp-D0h]
  size_t Sizea; // [rsp+30h] [rbp-D0h]
  size_t Sizeb; // [rsp+30h] [rbp-D0h]
  size_t Sizec; // [rsp+30h] [rbp-D0h]
  size_t Sized; // [rsp+30h] [rbp-D0h]
  char v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh]
  int v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h]
  int v22[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v24[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v25[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v26[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v27[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v28[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v29[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v30[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v31; // [rsp+108h] [rbp+8h] BYREF
  __int128 v32; // [rsp+120h] [rbp+20h] BYREF
  __int128 v33; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v34[16]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v35; // [rsp+150h] [rbp+50h] BYREF
  __int128 v36; // [rsp+160h] [rbp+60h] BYREF
  __int128 v37; // [rsp+170h] [rbp+70h] BYREF
  __int128 v38; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v39[4]; // [rsp+190h] [rbp+90h] BYREF

  v30[2] = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v34, a1 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v18 = 1;
  *(_BYTE *)(a2 + 16) = 1;
  v20 = (__int64)Microsoft::Diagnostics::DTraceManager::k_scenarioScriptDatas;
  v21 = 19LL;
  *(_QWORD *)v19 = a2;
  v19[2] = 0;
  *(_OWORD *)v22 = *(_OWORD *)v19;
  LODWORD(Size) = 0;
  JsonBuilder::AddValue((signed __int64 *)a2, &v31, 0, (__int64)v22, (char **)&v20, 0xFEu, Size, 0LL);
  Src = *(_QWORD *)(a1 + 192);
  v5 = *(_QWORD *)(a1 + 200);
  if ( Src != v5 )
  {
    v20 = (__int64)&::Src;
    v21 = 0LL;
    v23[1] = 10LL;
    v24[1] = 12LL;
    v26[1] = 10LL;
    do
    {
      LODWORD(Sizea) = 0;
      JsonBuilder::AddValue((signed __int64 *)a2, v19, 0, (__int64)&v31, (char **)&v20, 0xFFu, Sizea, 0LL);
      v23[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_scenarioId;
      LODWORD(Sizeb) = 16;
      JsonBuilder::AddValue((signed __int64 *)a2, &v35, 0, (__int64)v19, (char **)v23, 0xFBu, Sizeb, (char *)Src);
      v24[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_scriptDbHash;
      LODWORD(Sizec) = 8;
      JsonBuilder::AddValue((signed __int64 *)a2, &v36, 0, (__int64)v19, (char **)v24, 0xF6u, Sizec, (char *)(Src + 24));
      v32 = *(_OWORD *)(Src + 16);
      Microsoft::Diagnostics::DTraceManager::LookupScript(v39, &v32);
      v6 = v39;
      if ( v39[3] > 0xFuLL )
        v6 = (_QWORD *)v39[0];
      v25[0] = v6;
      v7 = -1LL;
      do
        ++v7;
      while ( *((_BYTE *)v6 + v7) );
      v25[1] = v7;
      v26[0] = Microsoft::Diagnostics::DTraceManager::k_scriptText;
      JsonPushBackMbcs((int **)a2, (__int64)v19, (__int64)v26, (__int64)v25, 0xFDE9u);
      if ( *(_QWORD *)(Src + 32) != *(_QWORD *)(Src + 40) )
      {
        v27[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_targeting;
        v27[1] = 9LL;
        LODWORD(Sizea) = 0;
        JsonBuilder::AddValue((signed __int64 *)a2, &v33, 0, (__int64)v19, (char **)v27, 0xFEu, Sizea, 0LL);
        v8 = *(_QWORD *)(Src + 40);
        v9 = *(_QWORD *)(Src + 32);
        if ( v9 != v8 )
        {
          v28[0] = (__int64)&::Src;
          v28[1] = 0LL;
          v29[1] = 8LL;
          v30[1] = 11LL;
          do
          {
            LODWORD(Sizea) = 0;
            JsonBuilder::AddValue((signed __int64 *)a2, v22, 0, (__int64)&v33, (char **)v28, 0xFFu, Sizea, 0LL);
            v17[0] = *(_BYTE *)v9;
            v29[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_targetingRuleType;
            LODWORD(Sized) = 1;
            JsonBuilder::AddValue((signed __int64 *)a2, &v37, 0, (__int64)v22, (char **)v29, 0xF6u, Sized, v17);
            v10 = (char *)(v9 + 8);
            if ( *(_QWORD *)(v9 + 32) > 7uLL )
              v10 = *(char **)v10;
            v30[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_targetingRuleMatchString;
            JsonImplementType<wchar_t *>::AddValue(&v38, (char **)a2, 0, (__int64)v22, (char **)v30, v10);
            v9 += 40LL;
          }
          while ( v9 != v8 );
        }
      }
      std::string::_Tidy_deallocate(v39);
      Src += 56LL;
    }
    while ( Src != v5 );
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v34);
  return a2;
}
