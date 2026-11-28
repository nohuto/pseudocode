/*
 * XREFs of ?GetUserNamesForAllSessions@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801A597C
 * Callers:
 *     ?ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801057F8 (-ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV21@@Z @ 0x18024F648 (--$emplace_back@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::UserManager::GetUserNamesForAllSessions(__int64 a1, __int64 a2)
{
  int result; // eax
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r14
  const char *v9; // r9
  _Mtx_t v10; // [rsp+20h] [rbp-18h] BYREF
  char v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  result = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, a1 + 8);
  v5 = *(_QWORD *)(a1 + 256);
  v6 = *(_QWORD *)(a1 + 264);
  while ( v5 != v6 )
  {
    v7 = *(_QWORD *)(v5 + 8);
    v8 = *(_QWORD *)(v5 + 16);
    while ( v7 != v8 )
    {
      if ( *(_QWORD *)(v7 + 88) )
      {
        try
        {
          result = std::vector<std::wstring>::emplace_back<std::wstring const &>(a2, v7 + 72);
        }
        catch ( ... )
        {
          result = wil::details::in1diag3::Log_CaughtException(
                     retaddr,
                     (void *)0x563,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                     v9);
          goto LABEL_8;
        }
      }
      v7 += 112LL;
    }
    v5 += 32LL;
  }
LABEL_8:
  if ( v11 )
    return _Mtx_unlock(v10);
  return result;
}
