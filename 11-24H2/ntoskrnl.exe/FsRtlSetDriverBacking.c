/*
 * XREFs of FsRtlSetDriverBacking
 * Callers:
 *     IoRegisterFileSystem
 *     IoRegisterFsRegistrationChangeMountAware
 * Callees:
 *     KeBugCheckEx
 *     MiBackSystemImageWithPagefile
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MmReleaseLoadLockShared
 */

NTSTATUS FsRtlSetDriverBacking(PDRIVER_OBJECT DriverObj, ULONG Flags)
{
  NTSTATUS v2; // ebx
  PDRIVER_INITIALIZE DriverInit; // rdi
  __int64 *v4; // rax
  NTSTATUS v5; // edi
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( (Flags & 1) != 0 )
  {
    DriverInit = DriverObj->DriverInit;
    if ( DriverInit )
    {
      v7 = 0;
      v4 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)DriverInit, &v7);
      if ( !v4 )
      {
        KeBugCheckEx(0x1Au, 0x101FuLL, (ULONG_PTR)DriverInit, 0LL, 0LL);
      }
      v5 = MiBackSystemImageWithPagefile((__int64)v4, v7);
      if ( v7 )
      {
        MmReleaseLoadLockShared(0LL);
      }
      return v5;
    }
    else
    {
      return STATUS_DRIVER_ENTRYPOINT_NOT_FOUND;
    }
  }
  return v2;
}
