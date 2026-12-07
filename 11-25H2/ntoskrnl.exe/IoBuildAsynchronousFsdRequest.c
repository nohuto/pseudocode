/*
 * XREFs of IoBuildAsynchronousFsdRequest
 * Callers:
 *     ?Read@NT_DISK@@UEAAJ_KKPEAE@Z
 *     ?Write@NT_DISK@@UEAAJ_KKPEAE@Z
 *     FsRtlMdlReadEx
 *     FsRtlPrepareMdlWriteEx
 * Callees:
 *     IopBuildAsynchronousFsdRequest
 */

PIRP __stdcall IoBuildAsynchronousFsdRequest(
        ULONG MajorFunction,
        PDEVICE_OBJECT DeviceObject,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER StartingOffset,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return (PIRP)IopBuildAsynchronousFsdRequest(
                 MajorFunction,
                 (__int64)DeviceObject,
                 (_SLIST_ENTRY *)Buffer,
                 Length,
                 StartingOffset,
                 (__int64)IoStatusBlock,
                 retaddr);
}
