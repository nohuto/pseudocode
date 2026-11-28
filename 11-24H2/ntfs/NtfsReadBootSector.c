/*
 * XREFs of NtfsReadBootSector @ 0x140268048
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1400D1C28 (NtfsSynchronizeBootSectors.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x14001B720 (NtfsWaitOnIo.c)
 *     NtfsPreProcessIo @ 0x14001FE80 (NtfsPreProcessIo.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPerformVerifyDiskRead @ 0x140056638 (NtfsPerformVerifyDiskRead.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall NtfsReadBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  __int64 v9; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v11; // r13
  int i; // esi
  __int64 v13; // rcx
  char v14; // dl
  int v15; // eax
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-D8h]
  unsigned int v19; // [rsp+40h] [rbp-B8h]
  int v20; // [rsp+40h] [rbp-B8h]
  _DEVICE_OBJECT *v21; // [rsp+58h] [rbp-A0h]
  _DWORD v22[24]; // [rsp+70h] [rbp-88h] BYREF

  v9 = 0LL;
  memset(v22, 0, 0x5CuLL);
  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  v11 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC5717u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 808727LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = v11;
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
      v19 = *(_DWORD *)(a3 + 364);
      v21 = *(_DEVICE_OBJECT **)(a3 + 224);
      NtfsPreProcessIo(a1, a2, 0);
      v13 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v13 - 72) = 3;
      *(_DWORD *)(v13 - 64) = v19;
      *(_QWORD *)(v13 - 48) = v9;
      *(_BYTE *)(v13 - 70) = 0;
      v14 = 0;
      if ( (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 )
      {
        *(_BYTE *)(v13 - 70) = 4;
        v14 = 4;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
      {
        *(_BYTE *)(v13 - 70) = v14 | 1;
        *(_DWORD *)(v13 - 56) = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
      }
      NtfsCallStorageDriver(a1, v21, (_IRP *)a2, a3, 0LL, (PVOID)NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
        FsRtlUpdateDiskCounters(v19, 0LL);
      NtfsWaitOnIo(a1, (_IRP *)a2, 0);
      *(_QWORD *)(a2 + 56) = 0LL;
      v15 = *(_DWORD *)(a2 + 48);
      if ( v15 == -2147483626 )
      {
        LODWORD(v18) = *(_DWORD *)(a3 + 364);
        v20 = NtfsPerformVerifyDiskRead(a1, a3, a4, v9, v18);
        if ( v20 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v20 < 0xFFFFFFED
            && v20 != -1073741802
            && v20 != -1073741807
            && (unsigned int)(v20 + 2147483643) > 1
            && v20 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v20, 0xC57A9u);
          }
          NtfsRaiseStatusInternal(a1, v20, 0, 0, 808873LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = 0;
        v15 = 0;
      }
      else if ( v15 == -1071579136 || v15 == -1071579096 )
      {
        break;
      }
      if ( v15 >= 0 || a5 != 3 )
        break;
    }
  }
  *(_QWORD *)(a1 + 200) = 0LL;
  IoFreeMdl(v11);
  *(_QWORD *)(a2 + 8) = 0LL;
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  return (unsigned int)i;
}
