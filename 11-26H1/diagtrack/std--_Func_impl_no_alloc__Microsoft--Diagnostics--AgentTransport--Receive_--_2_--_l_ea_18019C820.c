/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::AgentTransport::Receive_::_2_::_lambda_1__long_Microsoft::Diagnostics::IoRequest_&_::_Do_call_0 @ 0x18019C820
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::AgentTransport::Receive_::_2_::_lambda_1__long_Microsoft::Diagnostics::IoRequest___::_Do_call_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  SOCKET *v4; // rcx
  ULONG v5; // eax
  CHAR *v6; // r8
  const char *v7; // r9
  struct _WSABUF v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(unsigned int *)(a2 + 88);
  v3 = 0;
  v4 = *(SOCKET **)(a1 + 8);
  v5 = *(_DWORD *)(a2 + 32) - v2 - *(_DWORD *)(a2 + 24);
  v6 = (CHAR *)(*(_QWORD *)(a2 + 24) + v2);
  v9.len = v5;
  *(&v9.len + 1) = 0;
  v9.buf = v6;
  if ( WSARecv(*v4, &v9, 1u, 0LL, (LPDWORD)(a2 + 16), (LPWSAOVERLAPPED)(a2 + 48), 0LL) == -1 && GetLastError() != 997 )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0xF7,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                           v7);
  return v3;
}
