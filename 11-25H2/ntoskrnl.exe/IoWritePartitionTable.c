/*
 * XREFs of IoWritePartitionTable
 * Callers:
 *     DifIoWritePartitionTableWrapper
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ
 *     ??1SC_DISK@@UEAA@XZ
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 *     __security_check_cookie
 *     ExFreePoolWithTag
 */

NTSTATUS __stdcall IoWritePartitionTable(
        PDEVICE_OBJECT DeviceObject,
        ULONG SectorSize,
        ULONG SectorsPerTrack,
        ULONG NumberOfHeads,
        struct _DRIVE_LAYOUT_INFORMATION *PartitionBuffer)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct SC_DISK_LAYOUT *v9; // rax
  struct SC_DISK_LAYOUT *v10; // rbx
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD v16[50]; // [rsp+20h] [rbp-1A8h] BYREF

  SC_DISK::SC_DISK((SC_DISK *)v16);
  v6 = *(_DWORD *)PartitionBuffer;
  v16[49] = 0LL;
  v16[0] = &NT_DISK::`vftable';
  v9 = (struct SC_DISK_LAYOUT *)SC_ENV::Allocate((unsigned int)(144 * v6 + 48), v7, v8, 0);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = 0;
    v12 = 0LL;
    *((_DWORD *)v9 + 1) = *(_DWORD *)PartitionBuffer;
    for ( *((_DWORD *)v9 + 2) = *((_DWORD *)PartitionBuffer + 1);
          (unsigned int)v12 < *(_DWORD *)PartitionBuffer;
          *((_DWORD *)v9 + 2 * v13 + 21) = *(_DWORD *)((char *)PartitionBuffer + v14 + 24) )
    {
      v13 = 18 * v12;
      v14 = 32LL * (unsigned int)v12;
      v12 = (unsigned int)(v12 + 1);
      *((_DWORD *)v9 + 2 * v13 + 12) = 0;
      *((_QWORD *)v9 + v13 + 7) = *(_QWORD *)((char *)PartitionBuffer + v14 + 8);
      *((_QWORD *)v9 + v13 + 8) = *(_QWORD *)((char *)PartitionBuffer + v14 + 16);
      *((_DWORD *)v9 + 2 * v13 + 18) = *(_DWORD *)((char *)PartitionBuffer + v14 + 28);
      *((_BYTE *)v9 + 8 * v13 + 76) = *((_BYTE *)PartitionBuffer + v14 + 35);
      *((_BYTE *)v9 + 8 * v13 + 80) = *((_BYTE *)PartitionBuffer + v14 + 32);
      *((_BYTE *)v9 + 8 * v13 + 81) = *((_BYTE *)PartitionBuffer + v14 + 33);
      *((_BYTE *)v9 + 8 * v13 + 82) = *((_BYTE *)PartitionBuffer + v14 + 34);
    }
    v11 = NT_DISK::Initialize((NT_DISK *)v16, DeviceObject);
    if ( v11 >= 0 )
    {
      v11 = SC_DISK::WritePartitionTable((SC_DISK *)v16, v10);
    }
    ExFreePoolWithTag(v10, 0);
  }
  else
  {
    v11 = -1073741670;
  }
  v16[0] = &NT_DISK::`vftable';
  SC_DISK::~SC_DISK((SC_DISK *)v16);
  return v11;
}
