/*
 * XREFs of KeExpandKernelStackAndCallout
 * Callers:
 *     IovpLogStackTrace
 *     KeCheckedKernelInitialize
 *     KiFilterFiberContext
 *     KiVerifyXcpt15
 *     MiInitializePartitionSpecialPurposeMemory
 *     NtCreateKey
 *     NtCreateKeyTransacted
 *     NtEnumerateKey
 *     NtOpenKeyEx
 *     NtQueryValueKey
 * Callees:
 *     KeExpandKernelStackAndCalloutInternal
 */

NTSTATUS __stdcall KeExpandKernelStackAndCallout(PEXPAND_STACK_CALLOUT Callout, PVOID Parameter, SIZE_T Size)
{
  return KeExpandKernelStackAndCalloutInternal((ULONG_PTR)Callout, (ULONG_PTR)Parameter, 0LL);
}
