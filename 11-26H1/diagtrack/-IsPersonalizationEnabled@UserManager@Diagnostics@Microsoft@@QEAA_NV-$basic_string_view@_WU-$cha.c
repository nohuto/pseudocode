/*
 * XREFs of ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BBAEC
 * Callers:
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x1801AF724 (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18013D530 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C2B64 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(__int64 a1, const void **a2)
{
  __int64 v4; // rdi
  __int64 v5; // r12
  _QWORD *v6; // rsi
  _QWORD *v7; // r15
  _QWORD *v8; // rcx
  unsigned int *v9; // rcx
  __int128 *v11; // rax
  char IsPersonalizationEnabled; // bl
  unsigned int v13; // eax
  __int128 *UserSidForSession; // rdi
  __int128 v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h]
  unsigned __int64 v17; // [rsp+38h] [rbp-38h]
  _QWORD v18[4]; // [rsp+40h] [rbp-30h] BYREF

  if ( !*(_QWORD *)(a1 + 424) )
    return 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v15, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  if ( _Mtx_lock((_Mtx_t)(a1 + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_24;
  }
  if ( *(_DWORD *)(a1 + 84) == 0x7FFFFFFF )
  {
LABEL_24:
    *(_DWORD *)(a1 + 84) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x1800BBCF4LL);
  }
  v4 = *(_QWORD *)(a1 + 256);
  v5 = *(_QWORD *)(a1 + 264);
  while ( v4 != v5 )
  {
    v6 = *(_QWORD **)(v4 + 8);
    v7 = *(_QWORD **)(v4 + 16);
    while ( v6 != v7 )
    {
      v8 = v6 + 1;
      if ( v6[4] > 7uLL )
        v8 = (_QWORD *)*v8;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                              v8,
                              v6[3],
                              *a2,
                              _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]) )
      {
        _Mtx_unlock((_Mtx_t)(a1 + 8));
        goto LABEL_16;
      }
      v6 += 14;
    }
    v4 += 32LL;
  }
  _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( (unsigned int)std::_Atomic_storage<unsigned long,4>::load((unsigned int *)(a1 + 280)) == -1 )
  {
    std::wstring::_Tidy_deallocate(&v15);
    return 0;
  }
  v13 = std::_Atomic_storage<unsigned long,4>::load(v9);
  UserSidForSession = (__int128 *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(a1, v18, v13);
  if ( &v15 != UserSidForSession )
  {
    std::wstring::_Tidy_deallocate(&v15);
    std::wstring::_Take_contents(&v15, UserSidForSession);
  }
  std::wstring::_Tidy_deallocate(v18);
LABEL_16:
  v11 = &v15;
  if ( v17 > 7 )
    v11 = (__int128 *)v15;
  v18[0] = v11;
  v18[1] = v16;
  IsPersonalizationEnabled = Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled(*(_QWORD *)(a1 + 424), v18);
  std::wstring::_Tidy_deallocate(&v15);
  return IsPersonalizationEnabled;
}
