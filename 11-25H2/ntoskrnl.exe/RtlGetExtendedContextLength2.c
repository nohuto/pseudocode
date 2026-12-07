/*
 * XREFs of RtlGetExtendedContextLength2
 * Callers:
 *     NtCreateThreadEx
 *     NtCreateUserProcess
 *     PspInitializeThunkContext
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     PspWow64SetupCpuArea
 *     RtlRaiseException
 *     RtlWow64GetCpuAreaInfo
 * Callees:
 *     RtlGetExtendedContextLength3
 */

NTSTATUS RtlGetExtendedContextLength2(ULONG ContextFlags, PULONG ContextLength, ULONG64 EnabledExtendedFeatures)
{
  return RtlGetExtendedContextLength3(ContextFlags, ContextLength, EnabledExtendedFeatures, 0xFFFFF780000003D8uLL);
}
