/*
 * XREFs of IoBuildSynchronousFsdRequest
 * Callers:
 *     ExpQueryPrmInterface
 *     HalpQueryPccInterface
 *     IopCreateArcNamesCd
 *     IopShutdownBaseFileSystems
 *     IoShutdownSystem
 *     RawQueryFileSystemInformation
 * Callees:
 *     IopBuildSynchronousFsdRequest
 */

PIRP __stdcall IoBuildSynchronousFsdRequest(
        ULONG MajorFunction,
        PDEVICE_OBJECT DeviceObject,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER StartingOffset,
        PKEVENT Event,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return (PIRP)IopBuildSynchronousFsdRequest(
                 MajorFunction,
                 (__int64)DeviceObject,
                 (_SLIST_ENTRY *)Buffer,
                 Length,
                 StartingOffset,
                 (_SLIST_ENTRY *)Event,
                 (__int64)IoStatusBlock,
                 retaddr);
}
