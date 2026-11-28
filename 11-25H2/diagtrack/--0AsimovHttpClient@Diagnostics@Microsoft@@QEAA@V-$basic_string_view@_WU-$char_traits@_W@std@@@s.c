/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E7364
 * Callers:
 *     ??$_Construct_in_place@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YAXAEAVAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x1801D4868 (--$_Construct_in_place@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x1800B8E78 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     std::_Construct_in_place_std::function_void___cdecl(unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t___)___Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_2_::_lambda_1___ @ 0x1801E734C (std--_Construct_in_place_std--function_void___cdecl(unsigned_long_std--basic_string_view_wchar_t.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E76F4 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F08DC (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r14
  char *v4; // r15
  char *v5; // r12
  _QWORD *v6; // rsi
  __int64 v7; // r8
  const char *v8; // r9
  int v9; // edx
  std::_Ref_count_base *v10; // r15
  __int64 v11; // rcx
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  std::_Ref_count_base *v19; // rcx
  std::_Ref_count_base *v21[2]; // [rsp+28h] [rbp-69h] BYREF
  __int128 v22; // [rsp+38h] [rbp-59h] BYREF
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+48h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  _DWORD *v26; // [rsp+100h] [rbp+6Fh]
  __int64 dwUrlLength; // [rsp+108h] [rbp+77h]

  v3 = (_QWORD *)(a1 + 8);
  *(_OWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  v4 = (char *)(a1 + 40);
  *(_OWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_WORD *)(a1 + 40) = 0;
  v5 = (char *)(a1 + 72);
  *(_OWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 7LL;
  *(_WORD *)(a1 + 72) = 0;
  v6 = (_QWORD *)(a1 + 104);
  *(_OWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_WORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 152));
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 864));
  *(_QWORD *)(a1 + 1576) = 0LL;
  *(_QWORD *)(a1 + 1584) = 0LL;
  Microsoft::Diagnostics::HttpSessionManager::HttpSessionManager((Microsoft::Diagnostics::HttpSessionManager *)(a1 + 1592));
  dwUrlLength = *(_QWORD *)(a2 + 8);
  if ( dwUrlLength )
  {
    memset_0(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    UrlComponents.dwHostNameLength = 1;
    UrlComponents.dwUrlPathLength = 1;
    if ( !WinHttpCrackUrl(*(LPCWSTR *)a2, dwUrlLength, 0, &UrlComponents) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1D,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        v8);
    std::wstring::assign<std::wstring_view,0>(v3, (__int128 *)a2, v7);
    std::wstring::assign(v5, (__int64)UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
    std::wstring::assign(v4, (__int64)UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
    std::wstring::_Eos((__int64)v6);
    v21[0] = (std::_Ref_count_base *)L"application/json";
    v10 = (std::_Ref_count_base *)(unsigned int)(v9 + 16);
    v21[1] = v10;
    *(_QWORD *)&v22 = L"Accept";
    *((_QWORD *)&v22 + 1) = 6LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v6, &v22, (__int128 *)v21);
    *(_QWORD *)&v22 = L"gzip, deflate";
    *((_QWORD *)&v22 + 1) = (unsigned int)((_DWORD)v10 - 3);
    v21[0] = (std::_Ref_count_base *)L"Accept-Encoding";
    v21[1] = (std::_Ref_count_base *)15;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v6, (__int128 *)v21, &v22);
    *(_QWORD *)&v22 = L"application/x-json-stream; charset=utf-8";
    *((_QWORD *)&v22 + 1) = 40LL;
    v21[0] = (std::_Ref_count_base *)L"Content-Type";
    v21[1] = (std::_Ref_count_base *)12;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v6, (__int128 *)v21, &v22);
    *(_QWORD *)&v22 = L"no-cache";
    *((_QWORD *)&v22 + 1) = 8LL;
    v21[0] = (std::_Ref_count_base *)L"Cache-Control";
    v21[1] = (std::_Ref_count_base *)(unsigned int)((_DWORD)v10 - 3);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v6, (__int128 *)v21, &v22);
    *(_QWORD *)&v22 = L"deflate";
    *((_QWORD *)&v22 + 1) = 7LL;
    v21[0] = (std::_Ref_count_base *)L"Content-Encoding";
    v21[1] = v10;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v6, (__int128 *)v21, &v22);
    v26 = operator new((unsigned int)((_DWORD)v10 + 64));
    *(_OWORD *)v26 = 0LL;
    v26[2] = (_DWORD)v10 - 15;
    v26[3] = (_DWORD)v10 - 15;
    *(_QWORD *)v26 = &std::_Ref_count_obj2<std::function<void (unsigned long,std::wstring_view)>>::`vftable';
    std::_Construct_in_place_std::function_void___cdecl_unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t_______Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_2_::_lambda_1___((_QWORD *)v26 + 2);
    *(_QWORD *)(a1 + 1576) = v11;
    v12 = *(std::_Ref_count_base **)(a1 + 1584);
    *(_QWORD *)(a1 + 1584) = v13;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v22,
      (_QWORD *)(a1 + 1576));
    v15 = v14;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v21,
      v14);
    v17 = *v16;
    *v16 = *(_QWORD *)(a1 + 1624);
    *(_QWORD *)(a1 + 1624) = v17;
    v18 = v16[1];
    v16[1] = *(_QWORD *)(a1 + 1632);
    *(_QWORD *)(a1 + 1632) = v18;
    if ( v21[1] )
      std::_Ref_count_base::_Decref(v21[1]);
    v19 = (std::_Ref_count_base *)v15[1];
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
  }
  return a1;
}
