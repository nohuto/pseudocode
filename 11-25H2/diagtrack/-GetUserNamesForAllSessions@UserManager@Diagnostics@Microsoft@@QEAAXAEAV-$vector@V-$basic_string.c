/*
 * XREFs of ?GetUserNamesForAllSessions@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18015B1C0
 * Callers:
 *     ?ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802DE180 (-ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_one_at_back@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV21@@Z @ 0x1801F9308 (--$_Emplace_one_at_back@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$v.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::UserManager::GetUserNamesForAllSessions(_QWORD *a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  const char *v5; // r9
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r15
  struct _Mtx_internal_imp_t *v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  v11 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  v6 = a1[14];
  v7 = a1[15];
  try
  {
    while ( v6 != v7 )
    {
      v8 = *(_QWORD *)(v6 + 8);
      v9 = *(_QWORD *)(v6 + 16);
      while ( v8 != v9 )
      {
        if ( *(_QWORD *)(v8 + 88) )
          std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>(a2, v8 + 72);
        v8 += 112LL;
      }
      v6 += 32LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x565,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v5);
    v4 = v11;
  }
  return _Mtx_unlock(v4);
}
