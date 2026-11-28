/*
 * XREFs of ?ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18029D174
 * Callers:
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18027A1E8 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?rfind@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x180148AF8 (-rfind@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?UnregisterWatsonCrashRequestHelper@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@V45@@Z @ 0x18029EADC (-UnregisterWatsonCrashRequestHelper@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$_Tre.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::ClearWatsonCrashRequestForAgent(
        __int64 a1,
        __m128i *a2)
{
  __int64 v4; // rbx
  __m128i v5; // xmm6
  __int64 v6; // rax
  unsigned __int64 v7; // xmm6_8
  _QWORD *v8; // rax
  int v9; // edi
  __int64 v10; // rdx
  __int64 v12; // [rsp+28h] [rbp-79h] BYREF
  __m128i v13; // [rsp+38h] [rbp-69h] BYREF
  char v14[16]; // [rsp+48h] [rbp-59h] BYREF
  __int128 v15; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v17; // [rsp+78h] [rbp-29h] BYREF
  __int64 v18; // [rsp+88h] [rbp-19h] BYREF
  __int64 v19; // [rsp+98h] [rbp-9h] BYREF
  _QWORD v20[4]; // [rsp+A8h] [rbp+7h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v16, a1);
  v4 = **(_QWORD **)(a1 + 80);
LABEL_2:
  v12 = v4;
  while ( v4 != *(_QWORD *)(a1 + 80) )
  {
    v5 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(v4 + 32), &v17);
    v13 = v5;
    v6 = std::wstring_view::rfind((__int64)&v13, (__int64)L"_");
    if ( v6 == -1 || (v7 = _mm_srli_si128(v5, 8).m128i_u64[0], v6 + 1 >= v7) )
    {
      std::wstring::wstring(v20);
    }
    else
    {
      v8 = std::wstring_view::substr(v13.m128i_i64, &v18, v6 + 1, v7 - v6);
      std::wstring::wstring((__int64)v20, v8);
    }
    v13 = *a2;
    v15 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, &v19);
    v9 = Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, v13.m128i_i64);
    std::wstring::_Tidy_deallocate((__int64)v20);
    if ( !v9 )
    {
      v4 = *(_QWORD *)Microsoft::Diagnostics::AgentWatsonCrashManager::UnregisterWatsonCrashRequestHelper(a1, v14);
      goto LABEL_2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &v12,
      v10);
    v4 = v12;
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
}
