/*
 * XREFs of ZwCreateThreadEx
 * Callers:
 *     DbgkUserReportWorkRoutine
 *     MiForceCrashForInvalidAccess
 *     MiInjectThreadForHotPatch
 *     RtlpCreateUserThreadEx
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateThreadEx(
        PHANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        PUSER_THREAD_START_ROUTINE StartRoutine,
        PVOID Argument,
        ULONG CreateFlags,
        SIZE_T ZeroBits,
        SIZE_T StackSize,
        SIZE_T MaximumStackSize,
        PPS_ATTRIBUTE_LIST AttributeList)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
