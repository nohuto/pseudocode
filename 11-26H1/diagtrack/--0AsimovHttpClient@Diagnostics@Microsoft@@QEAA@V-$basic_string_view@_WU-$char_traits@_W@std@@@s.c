/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DBC68
 * Callers:
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x180235324 (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A21A0 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DC09C (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(_QWORD *a1, __int64 a2)
{
  const char *v4; // r9
  _WORD *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  std::_Ref_count_base *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  std::_Ref_count_base *v21; // rcx
  std::_Ref_count_base *v22; // rcx
  __int128 v24; // [rsp+20h] [rbp-79h] BYREF
  __int128 v25; // [rsp+30h] [rbp-69h] BYREF
  __int128 v26; // [rsp+40h] [rbp-59h] BYREF
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+50h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  _DWORD *v29; // [rsp+100h] [rbp+67h]

  std::wstring::wstring(a1 + 1);
  std::wstring::wstring(a1 + 5);
  std::wstring::wstring(a1 + 9);
  std::wstring::wstring(a1 + 13);
  a1[17] = 0LL;
  a1[18] = 0LL;
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 19));
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 132));
  a1[245] = 0LL;
  a1[246] = 0LL;
  Microsoft::Diagnostics::HttpSessionManager::HttpSessionManager((Microsoft::Diagnostics::HttpSessionManager *)(a1 + 247));
  if ( *(_QWORD *)(a2 + 8) )
  {
    memset_0(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    UrlComponents.dwHostNameLength = 1;
    UrlComponents.dwUrlPathLength = 1;
    if ( !WinHttpCrackUrl(*(LPCWSTR *)a2, *(_DWORD *)(a2 + 8), 0, &UrlComponents) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1D,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        v4);
    std::wstring::assign<std::wstring_view,0>(a1 + 1, (__int128 *)a2);
    std::wstring::assign((char *)a1 + 72, UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
    std::wstring::assign((char *)a1 + 40, UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
    a1[15] = 0LL;
    v5 = a1 + 13;
    if ( a1[16] > 7uLL )
      v5 = (_WORD *)a1[13];
    *v5 = 0;
    v6 = std::_WChar_traits<wchar_t>::length((__int64)L"application/json");
    *(_QWORD *)&v25 = v7;
    *((_QWORD *)&v25 + 1) = v6;
    *(_QWORD *)&v24 = L"Accept";
    *((_QWORD *)&v24 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"Accept");
    if ( a1[15] )
      std::wstring::append(a1 + 13, L"\r\n");
    std::wstring::append<std::wstring_view,0>(a1 + 13, &v24);
    std::wstring::append(a1 + 13, L": ");
    std::wstring::append<std::wstring_view,0>(a1 + 13, &v25);
    v8 = std::_WChar_traits<wchar_t>::length((__int64)L"gzip, deflate");
    *(_QWORD *)&v24 = v9;
    *((_QWORD *)&v24 + 1) = v8;
    *(_QWORD *)&v25 = L"Accept-Encoding";
    *((_QWORD *)&v25 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"Accept-Encoding");
    v26 = v24;
    v24 = v25;
    if ( a1[15] )
      std::wstring::append(a1 + 13, L"\r\n");
    std::wstring::append<std::wstring_view,0>(a1 + 13, &v24);
    std::wstring::append(a1 + 13, L": ");
    std::wstring::append<std::wstring_view,0>(a1 + 13, &v26);
    v10 = std::_WChar_traits<wchar_t>::length((__int64)L"application/x-json-stream; charset=utf-8");
    *(_QWORD *)&v24 = v11;
    *((_QWORD *)&v24 + 1) = v10;
    *(_QWORD *)&v25 = L"Content-Type";
    *((_QWORD *)&v25 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"Content-Type");
    v26 = v25;
    if ( a1[15] )
      std::wstring::append(a1 + 13, L"\r\n");
    std::wstring::append<std::wstring_view,0>(a1 + 13, &v26);
    std::wstring::append(a1 + 13, L": ");
    std::wstring::append<std::wstring_view,0>(a1 + 13, &v24);
    v12 = std::_WChar_traits<wchar_t>::length((__int64)L"no-cache");
    *(_QWORD *)&v24 = v13;
    *((_QWORD *)&v24 + 1) = v12;
    *(_QWORD *)&v25 = L"Cache-Control";
    *((_QWORD *)&v25 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"Cache-Control");
    v26 = v25;
    if ( a1[15] )
      std::wstring::append(a1 + 13, L"\r\n");
    std::wstring::append<std::wstring_view,0>(a1 + 13, &v26);
    std::wstring::append(a1 + 13, L": ");
    std::wstring::append<std::wstring_view,0>(a1 + 13, &v24);
    v14 = std::_WChar_traits<wchar_t>::length((__int64)L"deflate");
    *(_QWORD *)&v24 = v15;
    *((_QWORD *)&v24 + 1) = v14;
    *(_QWORD *)&v25 = L"Content-Encoding";
    *((_QWORD *)&v25 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"Content-Encoding");
    v26 = v25;
    if ( a1[15] )
      std::wstring::append(a1 + 13, L"\r\n");
    std::wstring::append<std::wstring_view,0>(a1 + 13, &v26);
    std::wstring::append(a1 + 13, L": ");
    std::wstring::append<std::wstring_view,0>(a1 + 13, &v24);
    v29 = operator new(0x50uLL);
    *(_OWORD *)v29 = 0LL;
    v29[2] = 1;
    v29[3] = 1;
    *(_QWORD *)v29 = &std::_Ref_count_obj2<std::function<void (unsigned long,std::wstring_view)>>::`vftable';
    *((_QWORD *)v29 + 2) = off_1803971E0;
    *((_QWORD *)v29 + 9) = v29 + 4;
    a1[245] = v29 + 4;
    v16 = (std::_Ref_count_base *)a1[246];
    a1[246] = v29;
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v26,
      a1 + 245);
    v18 = v17;
    v19 = v17[1];
    if ( v19 )
      _InterlockedAdd((volatile signed __int32 *)(v19 + 8), 1u);
    v20 = v18[1];
    a1[251] = *v18;
    v21 = (std::_Ref_count_base *)a1[252];
    a1[252] = v20;
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    v22 = (std::_Ref_count_base *)v18[1];
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
  }
  return a1;
}
