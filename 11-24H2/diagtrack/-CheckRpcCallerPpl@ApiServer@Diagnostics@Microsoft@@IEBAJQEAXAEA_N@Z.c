/*
 * XREFs of ?CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z @ 0x1802E9C90
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x1800C73D8 (_Microsoft--Diagnostics--UtcApiManager--RegisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x18023B3AC (_Microsoft--Diagnostics--UtcApiManager--UnregisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x180121EA4 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::CheckRpcCallerPpl(
        Microsoft::Diagnostics::ApiServer *this,
        void *const a2,
        bool *a3)
{
  RPC_STATUS v5; // eax
  unsigned int LastError; // ebx
  HANDLE v7; // rax
  const char *v8; // r9
  void *v10; // [rsp+20h] [rbp-98h] BYREF
  _DWORD RpcCallAttributes[2]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v12[56]; // [rsp+38h] [rbp-80h] BYREF
  DWORD dwProcessId; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a3 = 0;
  memset_0(v12, 0, 0x68uLL);
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 16;
  v5 = RpcServerInqCallAttributesW(a2, RpcCallAttributes);
  LastError = v5;
  if ( v5 > 0 )
    LastError = (unsigned __int16)v5 | 0x80010000;
  if ( (LastError & 0x80000000) == 0 )
  {
    v7 = OpenProcess(0x1000u, 0, dwProcessId);
    v10 = v7;
    if ( (((unsigned __int64)v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      *a3 = Microsoft::Diagnostics::Utils::Os::IsProcessPpl(v7);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x151,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
                    v8);
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
      (const char *)LastError);
  }
  return LastError;
}
