/*
 * XREFs of ?FindSessionIdForRpcCaller@ApiServer@Diagnostics@Microsoft@@IEAAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAK@Z @ 0x1802E9F74
 * Callers:
 *     ?ProcessApiMetaProperties@UtcApiManager@Diagnostics@Microsoft@@AEAA?AV?$tuple@U_GUID@@_NJ_N@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@5@@Z @ 0x1801791D8 (-ProcessApiMetaProperties@UtcApiManager@Diagnostics@Microsoft@@AEAA-AV-$tuple@U_GUID@@_NJ_N@std@.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::FindSessionIdForRpcCaller(__int64 a1, HANDLE *a2, _DWORD *a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD ReturnLength; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]

  v7 = HIDWORD(a1);
  *a3 = 0;
  ReturnLength = 0;
  if ( !GetTokenInformation(*a2, TokenSessionId, a3, 4u, &ReturnLength) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x205,
             (unsigned int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
             v3);
  if ( ReturnLength == 4 )
    return 0LL;
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x20A,
           (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
           (const char *)0x5B6);
}
