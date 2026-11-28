/*
 * XREFs of ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008C7E0
 * Callers:
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008CEA0 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B6800 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CB560 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011B120 (-ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180185270 (-ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(__int64 a1, char *a2)
{
  unsigned __int64 v3; // rax
  char **v4; // rdx
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r14
  char *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rsi
  const wchar_t *v10; // r12
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r14
  char *v14; // rsi
  size_t v15; // rbx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  const char *v20; // r9
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  void *v24; // r12
  wchar_t *v25; // rdx
  unsigned __int64 v26; // rdx
  __int64 size_of; // rax
  char *v28; // r15
  size_t v29; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v31; // [rsp+54h] [rbp+Ch]

  v31 = HIDWORD(a1);
  if ( (_BYTE)a1 )
  {
    v3 = std::_WChar_traits<wchar_t>::length(&Src);
    v5 = v3;
    v6 = (unsigned __int64)v4[3];
    if ( v3 > v6 )
    {
      v9 = 0x7FFFFFFFFFFFFFFELL;
      if ( v3 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlen_string();
      v21 = v3 | 7;
      if ( (v3 | 7) > 0x7FFFFFFFFFFFFFFELL || (v22 = v6 >> 1, v6 > 0x7FFFFFFFFFFFFFFELL - (v6 >> 1)) )
      {
        v21 = 0x7FFFFFFFFFFFFFFELL;
        v23 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( v21 < v6 + v22 )
          v21 = v6 + v22;
        v23 = v21 + 1;
        if ( v21 + 1 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Throw_bad_array_new_length();
      }
      v24 = (void *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v23);
      *((_QWORD *)a2 + 2) = v5;
      *((_QWORD *)a2 + 3) = v21;
      memcpy_0(v24, &Src, 2 * v5);
      *((_WORD *)v24 + v5) = 0;
      if ( v6 > 7 )
        std::_Deallocate<16>(*(_QWORD *)a2, 2 * v6 + 2);
      *(_QWORD *)a2 = v24;
    }
    else
    {
      v7 = (char *)v4;
      if ( v6 > 7 )
        v7 = *v4;
      v4[2] = (char *)v3;
      v8 = 2 * v3;
      memmove_0(v7, &Src, 2 * v3);
      *(_WORD *)&v7[v8] = 0;
      v9 = 0x7FFFFFFFFFFFFFFELL;
    }
    switch ( v31 )
    {
      case 0:
        v10 = L"==";
        v11 = std::_WChar_traits<wchar_t>::length(L"==");
        v12 = v11;
        v13 = *((_QWORD *)a2 + 3);
        if ( v11 <= v13 )
        {
LABEL_8:
          v14 = a2;
          if ( v13 > 7 )
            v14 = *(char **)a2;
          *((_QWORD *)a2 + 2) = v12;
          v15 = 2 * v12;
          memmove_0(v14, v10, v15);
          *(_WORD *)&v14[v15] = 0;
          return 0LL;
        }
        if ( v11 > 0x7FFFFFFFFFFFFFFELL )
          std::_Xlen_string();
        if ( (v11 | 7) <= 0x7FFFFFFFFFFFFFFELL )
        {
          v26 = v13 >> 1;
          if ( v13 <= 0x7FFFFFFFFFFFFFFELL - (v13 >> 1) )
          {
            v9 = v11 | 7;
            if ( (v11 | 7) < v13 + v26 )
              v9 = v13 + v26;
          }
        }
        size_of = std::_Get_size_of_n<2>(v9 + 1);
        v28 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
LABEL_46:
        *((_QWORD *)a2 + 2) = v12;
        v29 = 2 * v12;
        *((_QWORD *)a2 + 3) = v9;
        memcpy_0(v28, v10, v29);
        *(_WORD *)&v28[v29] = 0;
        if ( v13 > 7 )
          std::_Deallocate<16>(*(_QWORD *)a2, 2 * v13 + 2);
        *(_QWORD *)a2 = v28;
        return 0LL;
      case 1:
        v25 = L"!=";
        break;
      case 2:
        v25 = L">";
        break;
      case 3:
        v25 = L"<";
        break;
      case 4:
        v25 = L">=";
        break;
      case 5:
        v25 = L"<=";
        break;
      case 6:
        v10 = L"regex";
        v17 = std::_WChar_traits<wchar_t>::length(L"regex");
        v12 = v17;
        v13 = *((_QWORD *)a2 + 3);
        if ( v17 <= v13 )
          goto LABEL_8;
        if ( v17 > 0x7FFFFFFFFFFFFFFELL )
          std::_Xlen_string();
        if ( (v17 | 7) <= 0x7FFFFFFFFFFFFFFELL )
        {
          v18 = v13 >> 1;
          if ( v13 <= 0x7FFFFFFFFFFFFFFELL - (v13 >> 1) )
          {
            v9 = v17 | 7;
            if ( (v17 | 7) < v18 + v13 )
              v9 = v18 + v13;
          }
        }
        try
        {
          v19 = std::_Get_size_of_n<2>(v9 + 1);
          v28 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v19);
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x105,
                                 (unsigned int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
                                 v20);
        }
        goto LABEL_46;
      case 7:
        v25 = L"notregex";
        break;
      case 8:
        v25 = L"like";
        break;
      case 9:
        v25 = L"notlike";
        break;
      case 10:
        v25 = L"exists";
        break;
      case 11:
        std::wstring::assign(a2, L"notexists");
        return 0LL;
      default:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x100,
          (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
          (const char *)0x87C52432LL);
        return 2277844018LL;
    }
    std::wstring::assign(a2, v25);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC9,
    (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
