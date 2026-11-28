/*
 * XREFs of ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E94EC
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x1801B1660 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@0@Z @ 0x18005E7A0 (--$_Emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@-$_Tree@V-$_Tm.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800E96AC (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x1800E9A38 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1801F929C (--$_Traits_find_first_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::ParseResponseHeaders(_QWORD *a1, __int128 *a2)
{
  _QWORD *v4; // rbx
  _QWORD *i; // r14
  __int64 v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rax
  const void *v13; // rcx
  const void *v14; // rdx
  __m128i v16; // [rsp+40h] [rbp-59h] BYREF
  __int128 v17; // [rsp+50h] [rbp-49h] BYREF
  _QWORD *v18; // [rsp+60h] [rbp-39h] BYREF
  _QWORD *v19; // [rsp+68h] [rbp-31h]
  _QWORD *v20; // [rsp+78h] [rbp-21h]
  _OWORD v21[2]; // [rsp+80h] [rbp-19h] BYREF
  _OWORD v22[2]; // [rsp+A0h] [rbp+7h] BYREF

  v20 = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>();
  v16.m128i_i64[0] = (__int64)L"\r\n";
  v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"\r\n");
  v17 = *a2;
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>(&v18, &v17, &v16);
  v4 = v18;
  for ( i = v19; v4 != i; v4 += 4 )
  {
    v6 = std::_WChar_traits<wchar_t>::length((__int64)L":");
    v8 = v4;
    if ( v4[3] > 7uLL )
      v8 = (_QWORD *)*v4;
    v9 = std::_Traits_find_first_of<std::char_traits<wchar_t>>(v8, v4[2], v7, L":", v6);
    v10 = v9;
    if ( v9 != -1 )
    {
      v11 = v4;
      if ( v4[3] > 7uLL )
        v11 = (_QWORD *)*v4;
      memset(v21, 0, sizeof(v21));
      v12 = std::_WChar_traits<wchar_t>::length((__int64)v11 + 2 * v9 + 2);
      std::wstring::_Construct<1,wchar_t *>(v21, v13, v12);
      v16.m128i_i64[0] = (__int64)L" \n\r\t";
      v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L" \n\r\t");
      Microsoft::Diagnostics::Utils::String::Trim(v21);
      v14 = v4;
      if ( v4[3] > 7uLL )
        v14 = (const void *)*v4;
      memset(v22, 0, sizeof(v22));
      std::wstring::_Construct<1,wchar_t *>(v22, v14, v10);
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Emplace<std::wstring,std::wstring>(
        a1,
        (__int64)&v17,
        (int)v22,
        (__int64)v21);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v21);
    }
  }
  std::vector<std::wstring>::_Tidy(&v18);
  return a1;
}
