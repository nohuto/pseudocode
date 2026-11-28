/*
 * XREFs of ?LoadFromResource@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180176548
 * Callers:
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1801764D4 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::LoadFromResource(UINT uID, char *a2)
{
  unsigned int StringW; // eax
  const char *v4; // r9
  __int64 result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 Buffer; // [rsp+40h] [rbp+18h] BYREF

  Buffer = 0LL;
  StringW = LoadStringW((HINSTANCE)&_ImageBase, uID, (LPWSTR)&Buffer, 0);
  if ( !StringW )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x18B,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             v4);
  try
  {
    std::wstring::assign(a2, Buffer, StringW);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x191,
                           (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                           v6);
  }
  return result;
}
