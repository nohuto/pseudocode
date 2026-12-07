/*
 * XREFs of ObInsertObject
 * Callers:
 *     CmpCreateRegistryRoot
 *     FsRtlCreateSectionForDataScan
 *     IopInitializeBuiltinDriver
 *     MiSectionInitialization
 *     PopPowerRequestCreateUserModeRequest
 *     PspInitializeCpuPartitionsPhase1
 *     PspInitPhase1
 *     SepCreateAppContainerToken
 *     SepCreateTokenEx
 * Callees:
 *     ObInsertObjectEx
 */

NTSTATUS __stdcall ObInsertObject(
        PVOID Object,
        PACCESS_STATE PassedAccessState,
        ACCESS_MASK DesiredAccess,
        ULONG ObjectPointerBias,
        PVOID *NewObject,
        PHANDLE Handle)
{
  return ObInsertObjectEx(
           Object,
           PassedAccessState,
           DesiredAccess,
           ObjectPointerBias,
           0,
           (__int64)NewObject,
           (__int64)Handle);
}
