/*
 * XREFs of KeExpandKernelStackAndCalloutEx
 * Callers:
 *     IopIssueSystemEnvironmentRequest
 *     KiVerifyScopes
 *     sub_140A157D0
 *     ViPtCaptureStackTrace
 * Callees:
 *     KeExpandKernelStackAndCalloutInternal
 */

NTSTATUS __stdcall KeExpandKernelStackAndCalloutEx(
        PEXPAND_STACK_CALLOUT Callout,
        PVOID Parameter,
        SIZE_T Size,
        BOOLEAN Wait,
        PVOID Context)
{
  return KeExpandKernelStackAndCalloutInternal((ULONG_PTR)Callout, (ULONG_PTR)Parameter, (__int64)Context);
}
