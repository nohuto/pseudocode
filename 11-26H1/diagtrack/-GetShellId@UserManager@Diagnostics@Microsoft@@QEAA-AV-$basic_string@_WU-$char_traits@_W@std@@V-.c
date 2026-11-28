/*
 * XREFs of ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E4F44
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800E5184 (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$basic_string@_WU-$char_.c)
 *     ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E52B0 (-FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetShellId(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i *v3; // r12
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 **v8; // r13
  __int64 *v9; // rsi
  __int64 *v10; // rbx
  const wchar_t *v11; // rcx
  wchar_t *v12; // r15
  wchar_t *v13; // r8
  int v14; // eax
  const wchar_t *v15; // rdx
  size_t v16; // rbx
  size_t v17; // r8
  unsigned __int64 v18; // xmm0_8
  int v19; // eax
  _OWORD *v20; // rdx
  wchar_t *S2[2]; // [rsp+20h] [rbp-49h] BYREF
  __m128i *v23; // [rsp+48h] [rbp-21h]
  __int64 v24; // [rsp+50h] [rbp-19h]
  char v25; // [rsp+58h] [rbp-11h]
  _BYTE v26[32]; // [rsp+60h] [rbp-9h] BYREF

  v3 = a3;
  v23 = a3;
  v6 = a1 + 168;
  v24 = a1 + 168;
  v25 = 0;
  if ( _Mtx_lock((_Mtx_t)(a1 + 168)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_31;
  }
  if ( *(_DWORD *)(v6 + 76) == 0x7FFFFFFF )
  {
LABEL_31:
    *(_DWORD *)(v6 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x1800E517DLL);
  }
  v25 = 1;
  v8 = (__int64 **)(a1 + 288);
  v9 = *(__int64 **)(a1 + 288);
  v10 = (__int64 *)v9[1];
  HIDWORD(S2[1]) = 0;
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_14;
  *(__m128i *)S2 = *v3;
  do
  {
    v11 = (const wchar_t *)(v10 + 4);
    if ( (unsigned __int64)v10[7] > 7 )
      v11 = *(const wchar_t **)v11;
    v12 = (wchar_t *)v10[6];
    v13 = S2[1];
    if ( S2[1] >= v12 )
      v13 = (wchar_t *)v10[6];
    v14 = std::_WChar_traits<wchar_t>::compare(v11, S2[0], (size_t)v13);
    if ( v14 )
    {
      if ( v14 >= 0 )
        goto LABEL_11;
    }
    else if ( v12 >= S2[1] )
    {
LABEL_11:
      v9 = v10;
      goto LABEL_12;
    }
    v10 += 2;
LABEL_12:
    v10 = (__int64 *)*v10;
  }
  while ( !*((_BYTE *)v10 + 25) );
  v3 = v23;
LABEL_14:
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_28;
  v15 = (const wchar_t *)(v9 + 4);
  if ( (unsigned __int64)v9[7] > 7 )
    v15 = (const wchar_t *)v9[4];
  v16 = v9[6];
  v17 = v16;
  v18 = _mm_srli_si128(*v3, 8).m128i_u64[0];
  if ( v16 >= v18 )
    v17 = v18;
  v19 = std::_WChar_traits<wchar_t>::compare((const wchar_t *)v3->m128i_i64[0], v15, v17);
  if ( v19 )
  {
    if ( v19 >= 0 )
      goto LABEL_21;
LABEL_28:
    *(__m128i *)S2 = *v3;
    Microsoft::Diagnostics::UserManager::FetchShellIdFromRegistry(v7, v26, S2);
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Emplace<std::wstring_view &,std::wstring &>(
      v8,
      S2,
      v3,
      v26);
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    std::wstring::_Take_contents((_OWORD *)a2, (__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)v26);
  }
  else
  {
    if ( v18 < v16 )
      goto LABEL_28;
LABEL_21:
    if ( v9 == *v8 )
      goto LABEL_28;
    v20 = v9 + 8;
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( (unsigned __int64)v9[11] > 7 )
      v20 = *(_OWORD **)v20;
    std::wstring::_Construct<2,wchar_t const *>((_QWORD *)a2, v20, v9[10]);
  }
  _Mtx_unlock((_Mtx_t)v6);
  return a2;
}
