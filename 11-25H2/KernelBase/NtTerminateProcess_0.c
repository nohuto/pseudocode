/*
 * XREFs of NtTerminateProcess_0 @ 0x180126DC4
 * Callers:
 *     __raise_securityfailure @ 0x180126958 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x180126980 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
