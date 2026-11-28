/*
 * XREFs of ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008E0FC
 * Callers:
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180078630 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008CBA0 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(__int64 a1, __int64 a2)
{
  int v3; // edx
  _QWORD *v4; // r8
  _WORD *v5; // r9
  _QWORD *v6; // r8
  const char *v7; // r9
  _QWORD *v8; // r10
  __int64 result; // rax
  const wchar_t *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a2) )
    v5 = (_WORD *)*v4;
  try
  {
    v4[2] = 0LL;
    *v5 = 0;
    switch ( v3 )
    {
      case 0:
        if ( v4[3] )
        {
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v4) )
            v6 = (_QWORD *)*v6;
          *v8 = 1LL;
          *(_DWORD *)v6 = 43;
        }
        else
        {
          ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
            (__int64)v4,
            1uLL,
            (__int64)v4,
            L"+");
        }
        return 0LL;
      case 1:
        v10 = L"-";
        break;
      case 2:
        v10 = (const wchar_t *)L"*";
        break;
      case 3:
        std::wstring::assign(v4, (__int64)L"/", (__int64)v4);
        return 0LL;
      default:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6B,
          (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
          (const char *)0x87C52430LL);
        return 2277844016LL;
    }
    std::wstring::assign(v4, (__int64)v10, (__int64)v4);
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x70,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
                           v7);
  }
  return result;
}
