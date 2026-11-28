/*
 * XREFs of ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E99F4
 * Callers:
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x18016153C (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E9BF8 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800E9D80 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(__int64 a1, const void **a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD *i; // rcx
  __int64 *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r11
  __int64 v10; // r10
  _WORD *v11; // r9
  __int64 v12; // r11
  __int64 v13; // rcx
  __int64 v15; // rdx
  char IsPersonalizationEnabled; // bl
  __int64 v17; // rcx
  __int64 UserSidForSession; // rax
  __int64 v19; // rcx
  _QWORD v20[2]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h]
  __int64 v23; // [rsp+48h] [rbp-38h]
  _QWORD v24[4]; // [rsp+50h] [rbp-30h] BYREF

  if ( !*(_QWORD *)(a1 + 280) )
    return 0;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v21, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v4 = *(_QWORD *)(a1 + 112);
LABEL_3:
  if ( v4 != *(_QWORD *)(a1 + 120) )
  {
    v5 = *(_QWORD *)(v4 + 8);
    for ( i = (_QWORD *)(v5 + 8); ; i = v7 + 14 )
    {
      if ( v5 == *(_QWORD *)(v4 + 16) )
      {
        v4 += 32LL;
        goto LABEL_3;
      }
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(i) )
        v9 = *v7;
      v10 = v7[2];
      if ( v10 == _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0] )
        break;
LABEL_23:
      v5 = v8 + 112;
    }
    v11 = *a2;
    v12 = v9 - (_QWORD)*a2;
    while ( v10 )
    {
      if ( *(_WORD *)((char *)v11 + v12) != *v11 )
        goto LABEL_23;
      --v10;
      ++v11;
    }
    _Mtx_unlock((_Mtx_t)(a1 + 8));
    goto LABEL_18;
  }
  _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( *(_DWORD *)(a1 + 136) == -1 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v21) )
      std::wstring::_Deallocate_for_capacity(v13, v21, v23);
    return 0;
  }
  UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(a1, v24, *(unsigned int *)(a1 + 136));
  std::wstring::operator=((__int64)&v21, UserSidForSession);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v24) )
    std::wstring::_Deallocate_for_capacity(v19, v24[0], v24[3]);
LABEL_18:
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v21) )
    v15 = v21;
  v20[0] = v15;
  v20[1] = v22;
  IsPersonalizationEnabled = Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled(*(_QWORD *)(a1 + 280), v20);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v21) )
    std::wstring::_Deallocate_for_capacity(v17, v21, v23);
  return IsPersonalizationEnabled;
}
