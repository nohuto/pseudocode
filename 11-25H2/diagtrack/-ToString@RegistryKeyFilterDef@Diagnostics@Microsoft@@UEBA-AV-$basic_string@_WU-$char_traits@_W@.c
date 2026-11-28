/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180045EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800462E8 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180046588 (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180046768 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18008BC48 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008E1D4 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(__int64 a1, __int64 a2)
{
  _BYTE *appended; // rax
  wchar_t *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // di
  __int64 v10; // r8
  void *v11; // r8
  void *v12; // rax
  void *v13; // r8
  void *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int128 v21; // [rsp+20h] [rbp-99h] BYREF
  __int128 v22; // [rsp+30h] [rbp-89h]
  __int128 v23; // [rsp+48h] [rbp-71h] BYREF
  __int64 v24; // [rsp+58h] [rbp-61h]
  __int64 v25; // [rsp+60h] [rbp-59h]
  __int128 v26; // [rsp+68h] [rbp-51h] BYREF
  __int64 v27; // [rsp+78h] [rbp-41h]
  __int64 v28; // [rsp+80h] [rbp-39h]
  __int128 v29; // [rsp+90h] [rbp-29h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-19h]
  __int64 v31; // [rsp+A8h] [rbp-11h]
  _BYTE Src[48]; // [rsp+B0h] [rbp-9h] BYREF

  *(_QWORD *)&v21 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v26 = 0LL;
  v27 = 0LL;
  v28 = 7LL;
  LOWORD(v26) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 56), 0LL, &v26) < 0 )
  {
    appended = Src;
    v5 = L"<invalid hive>";
  }
  else
  {
    *(_QWORD *)&v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v26);
    *((_QWORD *)&v21 + 1) = v27;
    v22 = v21;
    appended = (_BYTE *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
    v5 = L"\\";
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, v5);
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 64);
  v7 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)&v21 = v6;
  *((_QWORD *)&v21 + 1) = v7;
  v22 = v21;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ");
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 96);
  v9 = 1;
  if ( *(_QWORD *)(a1 + 112) )
  {
    v29 = 0LL;
    v30 = 0LL;
    v31 = 7LL;
    LOWORD(v29) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(unsigned int *)(a1 + 128), &v29);
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[");
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 96);
    v12 = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v11);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, L" : ");
    *(_QWORD *)&v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v29);
    *((_QWORD *)&v21 + 1) = v30;
    v22 = v21;
    v14 = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v13);
    Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"] ");
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v29) )
      std::wstring::_Deallocate_for_capacity(v15, v29, v31);
  }
  else
  {
    v10 = v8 - (_QWORD)&LocaleName;
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    *(_QWORD *)&v21 = L"%d";
    *((_QWORD *)&v21 + 1) = 2LL;
    v22 = v21;
    Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(Src);
  }
  v23 = 0LL;
  v24 = 0LL;
  v25 = 7LL;
  LOWORD(v23) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 132), &v23, v10) < 0 )
    std::wstring::operator=(&v23);
  *(_QWORD *)&v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v23);
  *((_QWORD *)&v21 + 1) = v24;
  v22 = v21;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  if ( *(_BYTE *)(a1 + 132) && (unsigned int)(*(_DWORD *)(a1 + 136) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ");
    v19 = **(_QWORD **)(a1 + 144);
    *(_QWORD *)&v21 = v19;
    while ( !*(_BYTE *)(v19 + 25) )
    {
      v20 = v19 + 32;
      if ( !v9 )
        Microsoft::Diagnostics::WideStringStream::operator<<(Src, L", ");
      *(_QWORD *)&v22 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v20);
      *((_QWORD *)&v22 + 1) = *(_QWORD *)(v20 + 16);
      v29 = v22;
      Microsoft::Diagnostics::WideStringStream::AppendString(Src);
      v9 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v21);
      v19 = v21;
    }
  }
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2, Src);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v23) )
    std::wstring::_Deallocate_for_capacity(v16, v23, v25);
  v24 = 0LL;
  v25 = 7LL;
  LOWORD(v23) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v26) )
    std::wstring::_Deallocate_for_capacity(v17, v26, v28);
  v27 = 0LL;
  v28 = 7LL;
  LOWORD(v26) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
