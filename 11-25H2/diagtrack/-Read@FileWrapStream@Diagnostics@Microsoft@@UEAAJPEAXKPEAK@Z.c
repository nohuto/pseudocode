/*
 * XREFs of ?Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1802520C0
 * Callers:
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1802583AC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Read(HANDLE *this, void *a2, DWORD a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  const char *v7; // r9
  DWORD v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  NumberOfBytesRead = 0;
  if ( a4 )
    *a4 = 0;
  if ( !a3 )
    return 1LL;
  if ( !ReadFile(this[2], a2, a3, &NumberOfBytesRead, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x83,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileWrapStream.h",
             v7);
  v8 = NumberOfBytesRead;
  if ( a4 )
    *a4 = NumberOfBytesRead;
  LOBYTE(v4) = v8 == 0;
  return v4;
}
