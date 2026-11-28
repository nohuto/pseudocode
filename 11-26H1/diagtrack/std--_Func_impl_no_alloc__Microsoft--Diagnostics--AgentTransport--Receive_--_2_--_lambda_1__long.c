/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::AgentTransport::Receive_::_2_::_lambda_1__long_Microsoft::Diagnostics::IoRequest_&_::_Do_call @ 0x18018F160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::AgentTransport::Receive_::_2_::_lambda_1__long_Microsoft::Diagnostics::IoRequest___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  CHAR *v2; // r8
  unsigned int v3; // ebx
  SOCKET *v4; // rcx
  const char *v6; // r9
  struct _WSABUF v7; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(CHAR **)(a2 + 24);
  v3 = 0;
  v4 = *(SOCKET **)(a1 + 8);
  v7.len = *(_DWORD *)(a2 + 32) - (_DWORD)v2;
  *(&v7.len + 1) = 0;
  v7.buf = v2;
  if ( WSARecv(*v4, &v7, 1u, 0LL, (LPDWORD)(a2 + 16), (LPWSAOVERLAPPED)(a2 + 48), 0LL) == -1 && GetLastError() != 997 )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0xD5,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                           v6);
  return v3;
}
