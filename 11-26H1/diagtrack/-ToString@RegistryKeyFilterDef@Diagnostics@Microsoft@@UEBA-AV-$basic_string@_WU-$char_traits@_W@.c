/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CB560
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008C7E0 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W@Z @ 0x1800CB864 (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$c_ea_1800CB864.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800CB8A0 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800CB99C (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800CC400 (--$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V-$basic_string_vie.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rax
  __int16 *appended; // rax
  wchar_t *v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  __int16 *v16; // r8
  const char *v17; // r9
  __int64 v18; // rcx
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // r8
  const char *v23; // r9
  __int128 *v24; // rcx
  __int16 *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  char v28; // di
  __int64 v29; // r8
  const char *v30; // r9
  _QWORD *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  int v34; // eax
  __int64 v36; // r8
  const char *v37; // r9
  __int64 v38; // rax
  _QWORD *v39; // rbx
  _QWORD *v40; // rax
  __int128 v41[2]; // [rsp+20h] [rbp-79h] BYREF
  __int128 v42; // [rsp+40h] [rbp-59h] BYREF
  __int64 v43; // [rsp+50h] [rbp-49h]
  unsigned __int64 v44; // [rsp+58h] [rbp-41h]
  __int16 Src[24]; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v46[4]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v47[4]; // [rsp+B0h] [rbp+17h] BYREF

  *(_QWORD *)&v41[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  std::wstring::wstring(v47);
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 56), 0LL, v47) < 0 )
  {
    appended = Src;
    v8 = L"<invalid hive>";
  }
  else
  {
    v6 = v47;
    if ( v47[3] > 7uLL )
      v6 = (_QWORD *)v47[0];
    *(_QWORD *)&v41[0] = v6;
    *((_QWORD *)&v41[0] + 1) = v47[2];
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, v41, v4, v5);
    v8 = L"\\";
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, v8, v4, v5);
  v11 = a1 + 64;
  if ( *(_QWORD *)(a1 + 88) > 7uLL )
    v11 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)&v41[0] = v11;
  *((_QWORD *)&v41[0] + 1) = *(_QWORD *)(a1 + 80);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, v41, v9, v10);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v12, v13);
  if ( (unsigned __int8)std::operator!=<wchar_t>(a1 + 96, &::Src) )
  {
    std::wstring::wstring(&v42);
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(unsigned int *)(a1 + 128), &v42);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"[", v14, v15);
    v18 = a1 + 96;
    if ( *(_QWORD *)(a1 + 120) > 7uLL )
      v18 = *(_QWORD *)(a1 + 96);
    *(_QWORD *)&v41[0] = v18;
    *((_QWORD *)&v41[0] + 1) = *(_QWORD *)(a1 + 112);
    v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v16, v41, (__int64)v16, v17);
    v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L" : ", v20, v21);
    v24 = &v42;
    if ( v44 > 7 )
      v24 = (__int128 *)v42;
    *(_QWORD *)&v41[0] = v24;
    *((_QWORD *)&v41[0] + 1) = v43;
    v25 = Microsoft::Diagnostics::WideStringStream::AppendString(v22, v41, (__int64)v22, v23);
    Microsoft::Diagnostics::WideStringStream::operator<<(v25, L"] ", v26, v27);
    std::wstring::_Tidy_deallocate((__int64)&v42);
  }
  v28 = 1;
  if ( *(_BYTE *)(a1 + 160) )
  {
    *(_QWORD *)&v41[0] = L"%d";
    *((_QWORD *)&v41[0] + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"%d");
    Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(Src);
  }
  std::wstring::wstring(v46);
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 132), (char *)v46) < 0 )
    std::wstring::operator=(v46, qword_180487A58);
  v31 = v46;
  if ( v46[3] > 7uLL )
    v31 = (_QWORD *)v46[0];
  *(_QWORD *)&v41[0] = v31;
  *((_QWORD *)&v41[0] + 1) = v46[2];
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, v41, v29, v30);
  if ( *(_BYTE *)(a1 + 132) )
  {
    v34 = *(_DWORD *)(a1 + 136);
    if ( v34 != 10 && v34 != 11 )
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v32, v33);
      v38 = **(_QWORD **)(a1 + 144);
      *(_QWORD *)&v41[0] = v38;
      while ( !*(_BYTE *)(v38 + 25) )
      {
        v39 = (_QWORD *)(v38 + 32);
        if ( !v28 )
          Microsoft::Diagnostics::WideStringStream::operator<<(Src, L", ", v36, v37);
        v40 = v39;
        if ( v39[3] > 7uLL )
          v40 = (_QWORD *)*v39;
        *(_QWORD *)&v42 = v40;
        *((_QWORD *)&v42 + 1) = v39[2];
        Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v42, v36, v37);
        v28 = 0;
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(v41);
        v38 = *(_QWORD *)&v41[0];
      }
    }
  }
  std::wstring::wstring(a2, Src);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::_Tidy_deallocate((__int64)v47);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
