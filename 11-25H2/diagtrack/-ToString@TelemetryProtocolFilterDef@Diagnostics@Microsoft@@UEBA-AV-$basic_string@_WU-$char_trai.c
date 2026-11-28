/*
 * XREFs of ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012BDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18008BC48 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008E1D4 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::ToString(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r8
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v27; // rdi
  __int64 v28; // r8
  const char *v29; // r9
  __int128 v30; // [rsp+28h] [rbp-59h] BYREF
  __int128 v31; // [rsp+38h] [rbp-49h] BYREF
  int v32; // [rsp+48h] [rbp-39h]
  __int64 v33; // [rsp+50h] [rbp-31h]
  __int128 v34; // [rsp+58h] [rbp-29h] BYREF
  __int128 v35; // [rsp+68h] [rbp-19h] BYREF
  __int64 v36; // [rsp+78h] [rbp-9h]
  __int64 v37; // [rsp+80h] [rbp-1h]
  __int16 Src[24]; // [rsp+88h] [rbp+7h] BYREF

  v33 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v4 = 1;
  v32 = 1;
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 72);
  v6 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)&v30 = v5;
  *((_QWORD *)&v30 + 1) = v6;
  v31 = v30;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v31, v7, v8);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v9, v10);
  v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 104);
  v12 = *(_QWORD *)(a1 + 120);
  *(_QWORD *)&v30 = v11;
  *((_QWORD *)&v30 + 1) = v12;
  v31 = v30;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v31, v13, v14);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"] ", v15, v16);
  v35 = 0LL;
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 56), (__int64)&v35) < 0 )
    std::wstring::assign(&v35, (__int64)&LocaleName, v17);
  *(_QWORD *)&v30 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v35);
  *((_QWORD *)&v30 + 1) = v36;
  v31 = v30;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v31, v18, v19);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v20, v21);
  v24 = **(_QWORD **)(a1 + 136);
  *(_QWORD *)&v30 = v24;
  while ( !*(_BYTE *)(v24 + 25) )
  {
    v27 = v24 + 32;
    if ( !v4 )
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L", ", v22, v23);
    *(_QWORD *)&v31 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v27);
    *((_QWORD *)&v31 + 1) = *(_QWORD *)(v27 + 16);
    v34 = v31;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v34, v28, v29);
    v4 = 0;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v30);
    v24 = v30;
  }
  std::wstring::operator=(a2, (__int64)Src);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v35) )
    std::wstring::_Deallocate_for_capacity(v25, v35, v37);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
