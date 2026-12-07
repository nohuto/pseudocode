/*
 * XREFs of NtfsReadBootSector
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsMountVolume
 *     NtfsSynchronizeBootSectors
 * Callees:
 *     memset
 *     NtfsCallStorageDriver
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPerformVerifyDiskRead
 *     NtfsPreProcessIo
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitOnIo
 */

__int64 __fastcall NtfsReadBootSector(__int64 a1, _IRP *a2, __int64 a3, void *a4, int a5)
{
  __int64 v9; // rbx
  _MDL *Mdl; // rax
  _MDL *v11; // r13
  int i; // esi
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  char v14; // dl
  int Status; // eax
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-D8h]
  ULONG BytesRead; // [rsp+40h] [rbp-B8h]
  signed int BytesReada; // [rsp+40h] [rbp-B8h]
  _DEVICE_OBJECT *v21; // [rsp+58h] [rbp-A0h]
  _DWORD v22[24]; // [rsp+70h] [rbp-88h] BYREF

  v9 = 0LL;
  memset(v22, 0, 0x5CuLL);
  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  v11 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC5717u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 808727LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  a2->MdlAddress = v11;
  *(_QWORD *)(a1 + 200) = v22;
  memset(v22, 0, sizeof(v22));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 88LL) = *(_QWORD *)(a1 + 504);
  for ( i = 0; i <= 2; ++i )
  {
    if ( a5 == 3 || a5 == i )
    {
      if ( i )
      {
        if ( i == 1 )
        {
          v9 = *(unsigned int *)(a3 + 364) * (*(_QWORD *)(a3 + 432) - 1LL);
        }
        else if ( i == 2 )
        {
          if ( a5 == 3 || (v16 = *(_QWORD *)(a3 + 424), v16 == *(_QWORD *)(a3 + 432) - 1LL) )
          {
            i = 1;
            break;
          }
          v9 = v16 * *(unsigned int *)(a3 + 364);
        }
      }
      else
      {
        v9 = 0LL;
      }
      BytesRead = *(_DWORD *)(a3 + 364);
      v21 = *(_DEVICE_OBJECT **)(a3 + 224);
      NtfsPreProcessIo(a1, (__int64)a2, 0);
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].MajorFunction = 3;
      CurrentStackLocation[-1].Parameters.Read.Length = BytesRead;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = v9;
      CurrentStackLocation[-1].Flags = 0;
      v14 = 0;
      if ( (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 )
      {
        CurrentStackLocation[-1].Flags = 4;
        v14 = 4;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
      {
        CurrentStackLocation[-1].Flags = v14 | 1;
        CurrentStackLocation[-1].Parameters.Create.Options = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
      }
      NtfsCallStorageDriver(a1, v21, a2, a3, 0LL, (PVOID)NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        FsRtlUpdateDiskCounters(BytesRead, 0LL);
      }
      NtfsWaitOnIo(a1, a2, 0LL);
      a2->IoStatus.Information = 0LL;
      Status = a2->IoStatus.Status;
      if ( Status == -2147483626 )
      {
        LODWORD(v18) = *(_DWORD *)(a3 + 364);
        BytesReada = NtfsPerformVerifyDiskRead(a1, a3, a4, v9, v18);
        if ( BytesReada < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)BytesReada < 0xFFFFFFED
            && BytesReada != -1073741802
            && BytesReada != -1073741807
            && (unsigned int)(BytesReada + 2147483643) > 1
            && BytesReada != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, BytesReada, 0xC57A9u);
          }
          NtfsRaiseStatusInternal(a1, BytesReada, 0LL, 0LL, 808873LL);
        }
        a2->IoStatus.Information = 0LL;
        a2->IoStatus.Status = 0;
        Status = 0;
      }
      else if ( Status == -1071579136 || Status == -1071579096 )
      {
        break;
      }
      if ( Status >= 0 || a5 != 3 )
      {
        break;
      }
    }
  }
  *(_QWORD *)(a1 + 200) = 0LL;
  IoFreeMdl(v11);
  a2->MdlAddress = 0LL;
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
  return (unsigned int)i;
}
