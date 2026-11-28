/*
 * XREFs of ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802599B4
 * Callers:
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180258E4C (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV-$unique_any_t@V-$un.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x180258F4C (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014C63C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014D438 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z @ 0x180259880 (-Destroy@-$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::Initialize(HANDLE *pv, __int64 a2, __int64 a3, const char *a4)
{
  char *lpvOutBuffer; // rax
  SOCKET v6; // rcx
  const char *v7; // r9
  SOCKET v8; // rcx
  const char *v9; // r9
  SOCKET v10; // rcx
  const char *v11; // r9
  PTP_IO ThreadpoolIo; // rax
  const char *v13; // r9
  _TP_IO *v14; // rsi
  PTP_IO v15; // rdi
  DWORD cbBytesReturned; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v17[8]; // [rsp+60h] [rbp-1h] BYREF
  _DWORD vInBuffer[4]; // [rsp+68h] [rbp+7h] BYREF
  _DWORD v19[4]; // [rsp+78h] [rbp+17h] BYREF
  _DWORD v20[4]; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( *pv == (HANDLE)-1LL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x54,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      a4);
  lpvOutBuffer = (char *)(pv + 17);
  cbBytesReturned = 0;
  v6 = (SOCKET)*pv;
  vInBuffer[0] = -1254720015;
  vInBuffer[1] = 298830764;
  vInBuffer[2] = -2147431787;
  vInBuffer[3] = -1834923937;
  if ( WSAIoctl(v6, 0xC8000006, vInBuffer, 0x10u, lpvOutBuffer, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x61,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v7);
  v8 = (SOCKET)*pv;
  v19[0] = -1254720014;
  v19[1] = 298830764;
  v19[2] = -2147431787;
  v19[3] = -1834923937;
  if ( WSAIoctl(v8, 0xC8000006, v19, 0x10u, pv + 18, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v9);
  v10 = (SOCKET)*pv;
  v20[0] = 631375801;
  v20[1] = 1180753395;
  v20[2] = -445191794;
  v20[3] = 1040610444;
  if ( WSAIoctl(v10, 0xC8000006, v20, 0x10u, pv + 16, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x79,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v11);
  ThreadpoolIo = CreateThreadpoolIo(
                   *pv,
                   (PTP_WIN32_IO_CALLBACK)Microsoft::Diagnostics::AgentTransport::StaticIoCompletionCallback,
                   pv,
                   0LL);
  v14 = (_TP_IO *)pv[20];
  v15 = ThreadpoolIo;
  if ( v14 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)v17);
    wil::details::DestroyThreadPoolIo<0>::Destroy(v14);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v17);
  }
  pv[20] = v15;
  if ( !v15 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x80,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v13);
}
