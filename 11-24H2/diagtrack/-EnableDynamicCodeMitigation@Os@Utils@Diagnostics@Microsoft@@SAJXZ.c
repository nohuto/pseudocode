/*
 * XREFs of ?EnableDynamicCodeMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801CCB80
 * Callers:
 *     ?SvcInit@@YAJXZ @ 0x1801CEA00 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 Microsoft::Diagnostics::Utils::Os::EnableDynamicCodeMitigation(void)
{
  HANDLE CurrentProcess; // rax
  const char *v1; // r9
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int Buffer; // [rsp+30h] [rbp+8h] BYREF

  Buffer = 0;
  CurrentProcess = GetCurrentProcess();
  if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessDynamicCodePolicy, &Buffer, 4uLL) )
  {
    v2 = 2782LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v2,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             v1);
  }
  if ( (Buffer & 1) == 0 || (Buffer & 2) != 0 || (Buffer & 4) != 0 )
  {
    Buffer = Buffer & 0xFFFFFFF8 | 1;
    if ( !SetProcessMitigationPolicy(ProcessDynamicCodePolicy, &Buffer, 4uLL) )
    {
      v2 = 2789LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v2,
               (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
               v1);
    }
  }
  return 0LL;
}
