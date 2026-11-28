/*
 * XREFs of ?GetPathLeaf@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x1802C2E64
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1802C0BB8 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::GetPathLeaf(__int64 *a1, _OWORD *a2)
{
  unsigned __int64 v4; // rbx
  __int64 result; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  const char *v9; // r9
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a1[1];
  if ( v4 >= 3 )
  {
    v6 = *a1;
    if ( *(_WORD *)(v6 + 2 * v4 - 2) == 92 )
      v7 = v4 - 2;
    else
      v7 = -1LL;
    v8 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v6, v4, v7, 0x5Cu);
    if ( v8 == -1 )
    {
      *a2 = *(_OWORD *)a1;
      return 1LL;
    }
    else
    {
      try
      {
        *a2 = *(_OWORD *)std::wstring_view::substr(a1, v10, v8 + 1, v4 - (v8 + 1));
        result = 0LL;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x70E,
                               (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                               v9);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6FF,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
