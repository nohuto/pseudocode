/*
 * XREFs of ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180185270
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008C7E0 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::ToString(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  char v10; // si
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v17; // r8
  const char *v18; // r9
  _QWORD *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rax
  _QWORD *v25; // rbx
  __int64 v26; // r8
  const char *v27; // r9
  __int128 v28[2]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v29; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v30[4]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v31[4]; // [rsp+70h] [rbp-19h] BYREF
  __int16 Src[24]; // [rsp+90h] [rbp+7h] BYREF

  *(_QWORD *)&v28[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v6 = a1 + 56;
  if ( *(_QWORD *)(a1 + 80) > 7uLL )
    v6 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)&v28[0] = v6;
  *((_QWORD *)&v28[0] + 1) = *(_QWORD *)(a1 + 72);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, v28, v4, v5);
  if ( *(_BYTE *)(a1 + 112) && *(_DWORD *)(a1 + 116) != 10 && *(_DWORD *)(a1 + 116) != 11 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v8, v9);
    std::wstring::wstring(v30);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)a1 + 96LL))(a1, *(_QWORD *)(a1 + 104), v30);
    v19 = v30;
    if ( v30[3] > 7uLL )
      v19 = (_QWORD *)v30[0];
    *(_QWORD *)&v28[0] = v19;
    *((_QWORD *)&v28[0] + 1) = v30[2];
    Microsoft::Diagnostics::WideStringStream::AppendString(Src, v28, v17, v18);
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"] ", v20, v21);
    std::wstring::_Tidy_deallocate((__int64)v30);
  }
  v10 = 1;
  if ( *(_BYTE *)(a1 + 120) )
  {
    LOBYTE(v7) = 1;
    Microsoft::Diagnostics::WideStringStream::operator<<((__int64)Src, v7, v8);
  }
  std::wstring::wstring(v31);
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 112), (char *)v31) < 0 )
    std::wstring::operator=(v31, qword_180487A38);
  v13 = v31;
  if ( v31[3] > 7uLL )
    v13 = (_QWORD *)v31[0];
  *(_QWORD *)&v28[0] = v13;
  *((_QWORD *)&v28[0] + 1) = v31[2];
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, v28, v11, v12);
  if ( *(_BYTE *)(a1 + 112) && *(_DWORD *)(a1 + 116) != 10 && *(_DWORD *)(a1 + 116) != 11 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v14, v15);
    v24 = **(_QWORD **)(a1 + 88);
    *(_QWORD *)&v28[0] = v24;
    while ( !*(_BYTE *)(v24 + 25) )
    {
      v25 = (_QWORD *)(v24 + 32);
      if ( !v10 )
        Microsoft::Diagnostics::WideStringStream::operator<<(Src, L", ", v22, v23);
      v29 = *(_OWORD *)std::wstring::operator std::wstring_view(v25, v30);
      Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v29, v26, v27);
      v10 = 0;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v28);
      v24 = *(_QWORD *)&v28[0];
    }
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  std::wstring::_Take_contents((_OWORD *)a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v31);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
