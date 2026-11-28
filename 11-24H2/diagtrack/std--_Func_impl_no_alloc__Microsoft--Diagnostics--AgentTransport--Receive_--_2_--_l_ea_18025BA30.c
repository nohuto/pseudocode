/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::AgentTransport::Receive_::_2_::_lambda_1__long_Microsoft::Diagnostics::IoRequest_&_::_Do_call @ 0x18025BA30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::AgentTransport::Receive_::_2_::_lambda_1__long_Microsoft::Diagnostics::IoRequest___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  ULONG v4; // eax
  CHAR *v5; // r8
  SOCKET *v6; // rax
  const char *v7; // r9
  struct _WSABUF v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  v3 = *(unsigned int *)(a2 + 88);
  v4 = *(_DWORD *)(a2 + 32) - *(_DWORD *)(a2 + 24) - v3;
  v5 = (CHAR *)(*(_QWORD *)(a2 + 24) + v3);
  v9.len = v4;
  *(&v9.len + 1) = 0;
  v6 = *(SOCKET **)(a1 + 8);
  v9.buf = v5;
  if ( WSARecv(*v6, &v9, 1u, 0LL, (LPDWORD)(a2 + 16), (LPWSAOVERLAPPED)(a2 + 48), 0LL) == -1 && GetLastError() != 997 )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0xF7,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                           v7);
  return v2;
}
