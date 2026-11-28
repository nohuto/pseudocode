/*
 * XREFs of ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011B120
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008C7E0 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int16 *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::ToString(__int64 a1, __int16 *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  char v6; // si
  __int64 v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // rax
  _QWORD *v24; // rdi
  _QWORD *v25; // rax
  __int128 v26; // [rsp+28h] [rbp-39h] BYREF
  int v27; // [rsp+38h] [rbp-29h]
  __int128 v28; // [rsp+48h] [rbp-19h] BYREF
  __int16 *v29; // [rsp+58h] [rbp-9h]
  _QWORD v30[4]; // [rsp+60h] [rbp-1h] BYREF
  __int16 Src[24]; // [rsp+80h] [rbp+1Fh] BYREF

  v29 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  std::wstring::wstring(a2);
  v6 = 1;
  v27 = 1;
  v7 = a1 + 72;
  if ( *(_QWORD *)(a1 + 96) > 7uLL )
    v7 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)&v26 = v7;
  *((_QWORD *)&v26 + 1) = *(_QWORD *)(a1 + 88);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v26, v4, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v8, v9);
  v12 = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) > 7uLL )
    v12 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)&v26 = v12;
  *((_QWORD *)&v26 + 1) = *(_QWORD *)(a1 + 120);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v26, v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"] ", v13, v14);
  std::wstring::wstring(v30);
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 56), (char *)v30) < 0 )
    std::wstring::assign((char *)v30, (void *)&::Src);
  v17 = v30;
  if ( v30[3] > 7uLL )
    v17 = (_QWORD *)v30[0];
  *(_QWORD *)&v26 = v17;
  *((_QWORD *)&v26 + 1) = v30[2];
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v26, v15, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v18, v19);
  v22 = **(_QWORD **)(a1 + 136);
  *(_QWORD *)&v26 = v22;
  while ( !*(_BYTE *)(v22 + 25) )
  {
    v24 = (_QWORD *)(v22 + 32);
    if ( !v6 )
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L", ", v20, v21);
    v25 = v24;
    if ( v24[3] > 7uLL )
      v25 = (_QWORD *)*v24;
    *(_QWORD *)&v28 = v25;
    *((_QWORD *)&v28 + 1) = v24[2];
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v28, v20, v21);
    v6 = 0;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v26);
    v22 = v26;
  }
  if ( a2 != Src )
  {
    std::wstring::_Tidy_deallocate((__int64)a2);
    std::wstring::_Take_contents(a2, (__int64)Src);
  }
  std::wstring::_Tidy_deallocate((__int64)v30);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
