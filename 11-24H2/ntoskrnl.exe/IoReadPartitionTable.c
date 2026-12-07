/*
 * XREFs of IoReadPartitionTable
 * Callers:
 *     DifIoReadPartitionTableWrapper
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ
 *     ??1SC_DISK@@UEAA@XZ
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 */

NTSTATUS __stdcall IoReadPartitionTable(
        PDEVICE_OBJECT DeviceObject,
        ULONG SectorSize,
        BOOLEAN ReturnRecognizedPartitions,
        struct _DRIVE_LAYOUT_INFORMATION **PartitionBuffer)
{
  _QWORD *v6; // r9
  struct _DEVICE_OBJECT *v7; // r10
  int v8; // edi
  int PartitionTable; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  _DWORD *v12; // rbx
  SIZE_T v13; // rbp
  struct _DRIVE_LAYOUT_INFORMATION *v14; // rax
  __int64 v15; // r8
  struct _DRIVE_LAYOUT_INFORMATION *v16; // r10
  __int64 v17; // rcx
  _DWORD *v18; // r9
  char v19; // al
  PVOID P; // [rsp+20h] [rbp-1C8h] BYREF
  _QWORD v22[50]; // [rsp+30h] [rbp-1B8h] BYREF

  SC_DISK::SC_DISK((SC_DISK *)v22);
  v22[49] = 0LL;
  P = 0LL;
  *v6 = 0LL;
  v22[0] = &NT_DISK::`vftable';
  v8 = NT_DISK::Initialize((NT_DISK *)v22, v7);
  if ( v8 >= 0 )
  {
    PartitionTable = SC_DISK::ReadPartitionTable((SC_DISK *)v22, (struct SC_DISK_LAYOUT **)&P);
    v12 = P;
    v8 = PartitionTable;
    if ( PartitionTable >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        v8 = -1073741637;
      }
      else
      {
        v13 = (unsigned int)(144 * *((_DWORD *)P + 1) + 48);
        v14 = (struct _DRIVE_LAYOUT_INFORMATION *)SC_ENV::Allocate(v13, v10, v11, 0);
        *PartitionBuffer = v14;
        if ( v14 )
        {
          memset_0(v14, 0, v13);
          v15 = 0LL;
          *(_DWORD *)*PartitionBuffer = v12[1];
          for ( *((_DWORD *)*PartitionBuffer + 1) = v12[2]; (unsigned int)v15 < v12[1]; v15 = (unsigned int)(v15 + 1) )
          {
            v16 = *PartitionBuffer;
            v17 = 32LL * (unsigned int)v15;
            v18 = &v12[36 * v15];
            if ( ReturnRecognizedPartitions )
            {
              v19 = *((_BYTE *)v18 + 80);
              if ( !v19 || v19 == 5 || v19 == 15 )
              {
                continue;
              }
            }
            *(_QWORD *)((char *)v16 + v17 + 8) = *(_QWORD *)&v12[36 * v15 + 14];
            *(_QWORD *)((char *)v16 + v17 + 16) = *(_QWORD *)&v12[36 * v15 + 16];
            *(_DWORD *)((char *)v16 + v17 + 24) = v12[36 * v15 + 21];
            *(_DWORD *)((char *)v16 + v17 + 28) = v12[36 * v15 + 18];
            *((_BYTE *)v16 + v17 + 32) = *((_BYTE *)v18 + 80);
            *((_BYTE *)v16 + v17 + 33) = BYTE1(v12[36 * v15 + 20]);
            *((_BYTE *)v16 + v17 + 34) = BYTE2(v12[36 * v15 + 20]);
            *((_BYTE *)v16 + v17 + 35) = v12[36 * v15 + 19];
          }
        }
        else
        {
          v8 = -1073741670;
        }
      }
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  v22[0] = &NT_DISK::`vftable';
  SC_DISK::~SC_DISK((SC_DISK *)v22);
  return v8;
}
