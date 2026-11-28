/*
 * XREFs of ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180148510
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180046548 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18008BC48 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008E1D4 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rcx
  char v15; // si
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rcx
  __int128 v28[2]; // [rsp+20h] [rbp-79h] BYREF
  __int128 v29; // [rsp+40h] [rbp-59h] BYREF
  __int128 v30; // [rsp+50h] [rbp-49h] BYREF
  __int64 v31; // [rsp+60h] [rbp-39h]
  __int64 v32; // [rsp+68h] [rbp-31h]
  __int128 v33; // [rsp+70h] [rbp-29h] BYREF
  __int64 v34; // [rsp+80h] [rbp-19h]
  __int64 v35; // [rsp+88h] [rbp-11h]
  __int128 Src; // [rsp+90h] [rbp-9h] BYREF
  __m128i si128; // [rsp+A0h] [rbp+7h]

  *(_QWORD *)&v28[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 56);
  v5 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)&v28[0] = v4;
  *((_QWORD *)&v28[0] + 1) = v5;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, v28, v6, v7);
  if ( *(_BYTE *)(a1 + 112) )
  {
    if ( *(_DWORD *)(a1 + 116) != 10 && *(_DWORD *)(a1 + 116) != 11 )
    {
      Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"[", v8, v9);
      v33 = 0LL;
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33) = 0;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)a1 + 96LL))(a1, *(_QWORD *)(a1 + 104), &v33);
      *(_QWORD *)&v28[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v33);
      *((_QWORD *)&v28[0] + 1) = v34;
      Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, v28, v10, v11);
      Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"] ", v12, v13);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
        std::wstring::_Deallocate_for_capacity(v14, v33, v35);
    }
  }
  v15 = 1;
  if ( *(_BYTE *)(a1 + 120) )
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src);
  v30 = 0LL;
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(v30) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 112), (__int64)&v30) < 0 )
    std::wstring::operator=((char *)&v30, (char *)&qword_180470998);
  *(_QWORD *)&v28[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v30);
  *((_QWORD *)&v28[0] + 1) = v31;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, v28, v16, v17);
  if ( *(_BYTE *)(a1 + 112) && (unsigned int)(*(_DWORD *)(a1 + 116) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L" ", v18, v19);
    v22 = **(_QWORD **)(a1 + 88);
    *(_QWORD *)&v28[0] = v22;
    while ( !*(_BYTE *)(v22 + 25) )
    {
      v23 = v22 + 32;
      if ( !v15 )
        Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L", ", v20, v21);
      v29 = *(_OWORD *)std::wstring::operator std::wstring_view(v23);
      Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v29, v24, v25);
      v15 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v28);
      v22 = *(_QWORD *)&v28[0];
    }
  }
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30) )
    std::wstring::_Deallocate_for_capacity(v26, v30, v32);
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(v30) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
