/*
 * XREFs of ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180078630
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008E0FC (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV-$bas.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008E1D4 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ToString(__int64 a1, __int64 a2)
{
  char v4; // al
  void *v5; // r8
  void *v6; // rcx
  __int64 i; // rbx
  __int64 v8; // rax
  __int64 v9; // r8
  void *v10; // r9
  void *v11; // r8
  void *appended; // rax
  void *v13; // r8
  void *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  char v17; // al
  void *v18; // r8
  void *v19; // rcx
  __int64 j; // rbx
  __int64 v21; // r8
  void *v22; // r9
  void *v23; // r8
  void *v24; // rax
  void *v25; // r8
  void *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  _WORD *v31; // rax
  _WORD *v32; // rax
  void *v33; // r9
  void *v34; // r9
  _WORD *v35; // rax
  _WORD *v36; // rax
  __int128 Src; // [rsp+48h] [rbp-41h] BYREF
  __int128 v38; // [rsp+58h] [rbp-31h]
  int v39; // [rsp+68h] [rbp-21h]
  __int64 v40; // [rsp+70h] [rbp-19h]
  __int128 v41; // [rsp+78h] [rbp-11h] BYREF
  __int64 v42; // [rsp+88h] [rbp-1h]
  __int64 v43; // [rsp+90h] [rbp+7h]
  __int128 v44; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v45; // [rsp+A8h] [rbp+1Fh]
  __int64 v46; // [rsp+B0h] [rbp+27h]

  Src = 0LL;
  v38 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&Src, &LocaleName, 0LL);
  v39 = 0x200000;
  v40 = 0LL;
  if ( *(_BYTE *)(a1 + 56) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"(S:");
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 68);
    if ( v4 )
    {
      if ( v4 != 1 )
        goto LABEL_5;
      Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"(D:COUNT(");
      std::wstring::operator std::wstring_view(a1 + 72);
      v6 = v33;
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"(T:");
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 72);
      v6 = v5;
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(v6);
  }
LABEL_5:
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"[");
  for ( i = *(_QWORD *)(a1 + 168); i != *(_QWORD *)(a1 + 176); i += 40LL )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i);
    Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
    if ( *(_QWORD *)(i + 32) != -1LL )
    {
      v31 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"[");
      v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, *(_QWORD *)(i + 32));
      Microsoft::Diagnostics::WideStringStream::operator<<(v32, L"]");
    }
    if ( i + 40 != *(_QWORD *)(a1 + 176) )
      Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (void *)L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"]");
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 104);
  if ( *(_QWORD *)(a1 + 120) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"& ");
    std::wstring::operator std::wstring_view(a1 + 104);
    Microsoft::Diagnostics::WideStringStream::AppendString(v10);
  }
  else
  {
    v9 = v8 - (_QWORD)&LocaleName;
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    v41 = 0LL;
    v42 = 0LL;
    v43 = 7LL;
    LOWORD(v41) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(unsigned int *)(a1 + 64), &v41, v9);
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L" ");
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v41);
    appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v11);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ");
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 136);
    v14 = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v13);
    Microsoft::Diagnostics::WideStringStream::operator<<(v14, L") ");
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v41) )
      std::wstring::_Deallocate_for_capacity(v15, v41, v43);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L") ");
  }
  v44 = 0LL;
  v45 = 0LL;
  v46 = 7LL;
  LOWORD(v44) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 192), &v44, v16) < 0 )
    std::wstring::assign(&v44);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v44);
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L" ");
  if ( *(_BYTE *)(a1 + 200) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"(S:");
  }
  else
  {
    v17 = *(_BYTE *)(a1 + 212);
    if ( v17 )
    {
      if ( v17 != 1 )
        goto LABEL_19;
      Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"(D:COUNT(");
      std::wstring::operator std::wstring_view(a1 + 216);
      v19 = v34;
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"(T:");
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 216);
      v19 = v18;
    }
    Microsoft::Diagnostics::WideStringStream::AppendString(v19);
  }
LABEL_19:
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"[");
  for ( j = *(_QWORD *)(a1 + 312); j != *(_QWORD *)(a1 + 320); j += 40LL )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(j);
    Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
    if ( *(_QWORD *)(j + 32) != -1LL )
    {
      v35 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"[");
      v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, *(_QWORD *)(j + 32));
      Microsoft::Diagnostics::WideStringStream::operator<<(v36, L"]");
    }
    if ( j + 40 != *(_QWORD *)(a1 + 320) )
      Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (void *)L".");
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"]");
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 248);
  if ( *(_QWORD *)(a1 + 264) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L"& ");
    std::wstring::operator std::wstring_view(a1 + 248);
    Microsoft::Diagnostics::WideStringStream::AppendString(v22);
  }
  if ( *(_BYTE *)(a1 + 204) )
  {
    v41 = 0LL;
    v42 = 0LL;
    v43 = 7LL;
    LOWORD(v41) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(unsigned int *)(a1 + 208), &v41, v21);
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L" ");
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v41);
    v24 = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v23);
    Microsoft::Diagnostics::WideStringStream::operator<<(v24, L" ");
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 280);
    v26 = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v25);
    Microsoft::Diagnostics::WideStringStream::operator<<(v26, L")");
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v41) )
      std::wstring::_Deallocate_for_capacity(v27, v41, v43);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L")");
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v28 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&Src);
  std::wstring::_Construct<2,wchar_t const *>(a2, v28, v38);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v44) )
    std::wstring::_Deallocate_for_capacity(v29, v44, v46);
  v45 = 0LL;
  v46 = 7LL;
  LOWORD(v44) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
