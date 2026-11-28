/*
 * XREFs of ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008E1D4
 * Callers:
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180045EF0 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180078630 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008CBA0 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012BDA0 (-ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180148510 (-ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // r8
  const wchar_t *v4; // rdx
  char *v5; // r9
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 *v8; // r8
  unsigned __int64 v9; // rdx
  _WORD *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  const wchar_t *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v15; // [rsp+34h] [rbp+Ch]

  v15 = HIDWORD(a1);
  try
  {
    if ( (_BYTE)a1 )
    {
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a2) )
        v2 = (_QWORD *)*v2;
      v3[2] = 0LL;
      *(_WORD *)v2 = 0;
      switch ( v15 )
      {
        case 0:
          v7 = (__int64)v3;
          if ( v3[3] >= 2uLL )
          {
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v3) )
              v8 = (__int64 *)*v8;
            *(_QWORD *)v5 = 2LL;
            *(_DWORD *)v8 = 3997757;
            *((_WORD *)v8 + 2) = 0;
            return 0LL;
          }
          v13 = L"==";
          v9 = 2LL;
LABEL_30:
          ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
            v7,
            v9,
            (__int64)v3,
            v13);
          return 0LL;
        case 1:
          v4 = L"!=";
LABEL_8:
          std::wstring::assign(v3, (__int64)v4, (__int64)v3);
          return 0LL;
        case 2:
          v4 = L">";
          goto LABEL_8;
        case 3:
          v4 = L"<";
          goto LABEL_8;
        case 4:
          v4 = L">=";
          goto LABEL_8;
      }
      v9 = 5LL;
      switch ( v15 )
      {
        case 5:
          v4 = L"<=";
          goto LABEL_8;
        case 6:
          v7 = (__int64)v3;
          if ( v3[3] >= 5uLL )
          {
            v10 = v3;
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v3) )
              v10 = *(_WORD **)v12;
            *(_QWORD *)(v12 + 16) = v11;
            memmove_0(v10, L"regex", 0xAuLL);
            v10[5] = 0;
            return 0LL;
          }
          v13 = L"regex";
          goto LABEL_30;
        case 7:
          v4 = L"notregex";
          goto LABEL_8;
        case 8:
          v4 = L"like";
          goto LABEL_8;
        case 9:
          v4 = L"notlike";
          goto LABEL_8;
        case 10:
          v4 = L"exists";
          goto LABEL_8;
        case 11:
          std::wstring::assign(v3, (__int64)L"notexists", (__int64)v3);
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x100,
        (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
        (const char *)0x87C52432LL);
      result = 2277844018LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9,
        (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x105,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
                           v5);
  }
  return result;
}
