/*
 * XREFs of ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x18027B6A4
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027B3C4 (-BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180056DA4 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?LookupScript@DTraceManager@Diagnostics@Microsoft@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UScenarioDbLookupPair@23@@Z @ 0x18027C24C (-LookupScript@DTraceManager@Diagnostics@Microsoft@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 */

// Hidden C++ exception states: #wind=3
size_t __fastcall Microsoft::Diagnostics::DTraceManager::CreateAgentMessage(_QWORD *a1, size_t a2)
{
  char *v4; // rsi
  char *v5; // r12
  char *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  char *v9; // r15
  char *v10; // r14
  char *Src; // rax
  char v13[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh]
  int v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h]
  int v18[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v21[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v22[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v23[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v24[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v25[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v26[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v27; // [rsp+108h] [rbp+8h] BYREF
  __int128 v28; // [rsp+120h] [rbp+20h] BYREF
  __int128 v29; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v30[16]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v31; // [rsp+150h] [rbp+50h] BYREF
  __int128 v32; // [rsp+160h] [rbp+60h] BYREF
  __int128 v33; // [rsp+170h] [rbp+70h] BYREF
  __int128 v34; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v35[4]; // [rsp+190h] [rbp+90h] BYREF

  v26[2] = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v30, (std::_Mutex_base *)(a1 + 1));
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v14 = 1;
  *(_BYTE *)(a2 + 16) = 1;
  v16 = (__int64)Microsoft::Diagnostics::DTraceManager::k_scenarioScriptDatas;
  v17 = 19LL;
  *(_QWORD *)v15 = a2;
  v15[2] = 0;
  *(_OWORD *)v18 = *(_OWORD *)v15;
  JsonBuilder::AddValue((signed __int64 *)a2, &v27, 0, (__int64)v18, (char **)&v16, 0xFEu, 0, 0LL);
  v4 = (char *)a1[18];
  v5 = (char *)a1[19];
  if ( v4 != v5 )
  {
    v16 = (__int64)&LocaleName;
    v17 = 0LL;
    v19[1] = 10LL;
    v20[1] = 12LL;
    v22[1] = 10LL;
    v6 = v4 + 40;
    do
    {
      JsonBuilder::AddValue((signed __int64 *)a2, v15, 0, (__int64)&v27, (char **)&v16, 0xFFu, 0, 0LL);
      v19[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_scenarioId;
      JsonBuilder::AddValue((signed __int64 *)a2, &v31, 0, (__int64)v15, (char **)v19, 0xFBu, 0x10u, v4);
      v20[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_scriptDbHash;
      JsonBuilder::AddValue((signed __int64 *)a2, &v32, 0, (__int64)v15, (char **)v20, 0xF6u, 8u, v6 - 16);
      v28 = *(_OWORD *)(v6 - 24);
      Microsoft::Diagnostics::DTraceManager::LookupScript(v35, &v28);
      v7 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v35);
      v21[0] = v7;
      v8 = -1LL;
      do
        ++v8;
      while ( *(_BYTE *)(v7 + v8) );
      v21[1] = v8;
      v22[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_scriptText;
      JsonPushBackMbcs((int **)a2, (__int64)v15, v22, (__int64)v21, 0xFDE9u);
      if ( *((_QWORD *)v6 - 1) != *(_QWORD *)v6 )
      {
        v23[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_targeting;
        v23[1] = 9LL;
        JsonBuilder::AddValue((signed __int64 *)a2, &v29, 0, (__int64)v15, (char **)v23, 0xFEu, 0, 0LL);
        v9 = *(char **)v6;
        v10 = (char *)*((_QWORD *)v6 - 1);
        if ( v10 != *(char **)v6 )
        {
          v24[0] = (__int64)&LocaleName;
          v24[1] = 0LL;
          v25[1] = 8LL;
          v26[1] = 11LL;
          do
          {
            JsonBuilder::AddValue((signed __int64 *)a2, v18, 0, (__int64)&v29, (char **)v24, 0xFFu, 0, 0LL);
            v13[0] = *v10;
            v25[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_targetingRuleType;
            JsonBuilder::AddValue((signed __int64 *)a2, &v33, 0, (__int64)v18, (char **)v25, 0xF6u, 1u, v13);
            Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(v10 + 8));
            v26[0] = (__int64)Microsoft::Diagnostics::DTraceManager::k_targetingRuleMatchString;
            JsonImplementType<wchar_t *>::AddValue(&v34, a2, 0, (__int64)v18, (char **)v26, Src);
            v10 += 40;
          }
          while ( v10 != v9 );
        }
      }
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v35);
      v4 += 56;
      v6 += 56;
    }
    while ( v4 != v5 );
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v30);
  return a2;
}
