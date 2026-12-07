/*
 * XREFs of PssNtFreeRemoteSnapshot
 * Callers:
 *     PsspDuplicateSnapshotRemoteToRemote
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     ZwDuplicateObject
 *     ZwFreeVirtualMemory
 *     ZwReadVirtualMemory
 */

NTSTATUS PssNtFreeRemoteSnapshot(HANDLE ProcessHandle, HANDLE SnapshotHandle)
{
  NTSTATUS result; // eax
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-C0h] BYREF
  PVOID BaseAddress; // [rsp+48h] [rbp-B8h] BYREF
  int Buffer; // [rsp+50h] [rbp-B0h] BYREF
  int v8; // [rsp+54h] [rbp-ACh]
  HANDLE v9; // [rsp+3B8h] [rbp+2B8h]
  HANDLE v10; // [rsp+3D0h] [rbp+2D0h]
  HANDLE v11; // [rsp+3E8h] [rbp+2E8h]
  HANDLE v12; // [rsp+400h] [rbp+300h]
  HANDLE v13; // [rsp+420h] [rbp+320h]
  HANDLE SourceHandle; // [rsp+440h] [rbp+340h]

  memset_thunk_772440563353939046(&Buffer, 0, 0x478uLL);
  BaseAddress = 0LL;
  RegionSize = 0LL;
  result = ZwReadVirtualMemory(ProcessHandle, SnapshotHandle, &Buffer, 0x478uLL, &RegionSize);
  if ( result >= 0 )
  {
    if ( RegionSize == 1144 )
    {
      if ( Buffer == 1146311504 )
      {
        if ( (v8 & 1) == 0 || (v8 & 2) != 0 )
        {
          return STATUS_NOT_SUPPORTED;
        }
        else
        {
          if ( (v8 & 4) != 0 )
          {
            BaseAddress = (PVOID)*((_QWORD *)SnapshotHandle + 113);
            RegionSize = 0LL;
            ZwFreeVirtualMemory(ProcessHandle, &BaseAddress, &RegionSize, 0x8000u);
          }
          if ( SourceHandle )
          {
            ZwDuplicateObject(ProcessHandle, SourceHandle, 0LL, 0LL, 0, 0, 1u);
          }
          if ( v13 )
          {
            ZwDuplicateObject(ProcessHandle, v13, 0LL, 0LL, 0, 0, 1u);
          }
          if ( v11 )
          {
            ZwDuplicateObject(ProcessHandle, v11, 0LL, 0LL, 0, 0, 1u);
          }
          if ( v12 )
          {
            ZwDuplicateObject(ProcessHandle, v12, 0LL, 0LL, 0, 0, 1u);
          }
          if ( v10 )
          {
            ZwDuplicateObject(ProcessHandle, v10, 0LL, 0LL, 0, 0, 1u);
          }
          if ( v9 )
          {
            ZwDuplicateObject(ProcessHandle, v9, 0LL, 0LL, 0, 0, 1u);
          }
          BaseAddress = SnapshotHandle;
          RegionSize = 0LL;
          ZwFreeVirtualMemory(ProcessHandle, &BaseAddress, &RegionSize, 0x8000u);
          return 0;
        }
      }
      else
      {
        return STATUS_INVALID_HANDLE;
      }
    }
    else
    {
      return STATUS_PARTIAL_COPY;
    }
  }
  return result;
}
