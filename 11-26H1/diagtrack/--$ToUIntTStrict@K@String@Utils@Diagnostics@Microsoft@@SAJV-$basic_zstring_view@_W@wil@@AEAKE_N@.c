/*
 * XREFs of ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_zstring_view@_W@wil@@AEAKE_N@Z @ 0x180056C5C
 * Callers:
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKE_N@Z @ 0x180056C28 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?ParseTelemetryIdString@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@@Z @ 0x1800D11C4 (-ParseTelemetryIdString@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(const wchar_t **a1, _DWORD *a2)
{
  const wchar_t *v3; // rsi
  const wchar_t *v4; // rbx
  int i; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  wchar_t *EndPtr; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a1;
  v4 = *a1;
  for ( i = _o_isspace(**a1); i; i = _o_isspace(*v4) )
    ++v4;
  if ( *v4 == 45 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)0x8007000DLL,
      (int)EndPtr);
    return 2147942413LL;
  }
  else
  {
    *(_DWORD *)_o__errno(v7, v6, v8) = 0;
    EndPtr = 0LL;
    v10 = wcstoull(v3, &EndPtr, 0);
    if ( *EndPtr )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x99,
               (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
               (const char *)0xD);
    }
    else if ( *(_DWORD *)_o__errno(EndPtr, v9, v11) == 34 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9F,
               (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
               (const char *)0x216);
    }
    else
    {
      *(_DWORD *)_o__errno(v13, v12, v14) = 0;
      if ( v10 > 0xFFFFFFFF )
      {
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xA6,
                 (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                 (const char *)0x216);
      }
      else
      {
        *a2 = v10;
        return 0LL;
      }
    }
  }
}
